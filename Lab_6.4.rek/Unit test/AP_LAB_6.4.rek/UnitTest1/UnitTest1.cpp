#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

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


namespace RecursiveSortTest
{
    TEST_CLASS(RecursiveSortTest)
    {
    public:

        TEST_METHOD(Test_SortDescendingRecursive_Basic)
        {
            int a[10] = { 5, 2, 8, 1, 9, -1, -13, 22, 35, -8 };
            int expected[10] = { 35, 22, 9, 8, 5, 2, 1, -1, -8, -13 };

            SortDescendingRecursive(a, 10);

            for (int i = 0; i < 10; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }

        TEST_METHOD(Test_SortDescendingRecursive_AllEqual)
        {
            int a[5] = { 7, 7, 7, 7, 7 };
            int expected[5] = { 7, 7, 7, 7, 7 };

            SortDescendingRecursive(a, 5);

            for (int i = 0; i < 5; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }

        TEST_METHOD(Test_SortDescendingRecursive_AlreadySorted)
        {
            int a[5] = { 10, 8, 5, 3, 1 };
            int expected[5] = { 10, 8, 5, 3, 1 };

            SortDescendingRecursive(a, 5);

            for (int i = 0; i < 5; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }

        TEST_METHOD(Test_SortDescendingRecursive_ReverseSorted)
        {
            int a[5] = { -5, -3, 0, 2, 7 };
            int expected[5] = { 7, 2, 0, -3, -5 };

            SortDescendingRecursive(a, 5);

            for (int i = 0; i < 5; i++)
            {
                Assert::AreEqual(expected[i], a[i]);
            }
        }

        TEST_METHOD(Test_SortDescendingRecursive_OneElement)
        {
            int a[1] = { 42 };
            int expected[1] = { 42 };

            SortDescendingRecursive(a, 1);

            Assert::AreEqual(expected[0], a[0]);
        }
    };
}
