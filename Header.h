#pragma once
#include <iostream>
#include <stdexcept>

using namespace std;


struct Node
{
    int data;
    Node* next;
};


Node* createNode(int value)
{
    Node* node = new Node;
    node->data = value;
    node->next = node; 
    return node;
}

Node* appendNode(Node* tail, int value)
{
    Node* newNode = createNode(value);
    if (!tail)
    {
        return newNode;
    }

    newNode->next = tail->next;
    tail->next = newNode;

    return newNode;
}


void printList(const Node* tail)
{
    if (!tail)
    {
        cout << "  [empty list]\n";
        return;
    }

    const Node* current = tail->next; 
    cout << "  ";
    do
    {
        cout << "[" << current->data << "] -> ";
        current = current->next;
    } while (current != tail->next);

    cout << "(return to start)\n";
}


void freeList(Node* tail)
{
    if (!tail) return;

    Node* current = tail->next; 
    tail->next = nullptr;       

    while (current)
    {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

int countOccurrences(const Node* tail, int targetValue)
{
    if (!tail) return 0;

    int count = 0;
    const Node* current = tail->next; 

    do
    {
        if (current->data == targetValue)
        {
            count++;
        }
        current = current->next;
    } while (current != tail->next); 

    return count;
}