#include <iostream>
#include "Header.h"

using namespace std;

int main()
{
    try
    {
        Node* tail = nullptr;
        int n;

        cout << "elem count: ";
        cin >> n;

        if (n < 0)
        {
            throw invalid_argument("error-.");
        }

        // Формування списку
        cout << "input elem:\n";
        for (int i = 0; i < n; ++i)
        {
            int val;
            cout << "  elem " << i + 1 << ": ";
            cin >> val;
            tail = appendNode(tail, val);
        }

        // Роздруківка списку
        cout << "\nlist:\n";
        printList(tail);

        // Виконання завдання варіанту 10
        int targetValue;
        cout << "\ninput value: ";
        cin >> targetValue;

        // Виклик підпрограми (вона лише повертає результат, як вимагає умова)
        int count = countOccurrences(tail, targetValue);

        // Виведення результату
        cout << "\n--- result ---\n";
        cout << "elem value [" << targetValue << "] appeared " << count << " time(s).\n";

        // Звільнення пам'яті
        freeList(tail);
        cout << "\nmemory wiped.\n";
    }
    catch (const exception& e)
    {
        cerr << "error: " << e.what() << '\n';
    }

    return 0;
}