#include <iostream>
using namespace std;


void SortDescendingRecursive(int a[], int size)
{

    if (size <= 1)
        return;


    for (int i = 0; i < size - 1; i++)
    {
        if (a[i] < a[i + 1])
        {
            int temp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = temp;
        }
    }


    SortDescendingRecursive(a, size - 1);
}

int main()
{
    const int size = 10;
    int a[size] = { 5, 2, 8, 1, 9, -1, -13, 22, 35, -8 };
    cout << "Початковий масив: ";
    for (int i = 0; i < size; i++)
        cout << a[i] << " ";
    cout << endl;

    SortDescendingRecursive(a, size);

    cout << "Після сортування (рекурсивно, за незростанням): ";
    for (int i = 0; i < size; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
