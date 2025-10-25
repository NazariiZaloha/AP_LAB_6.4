#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// --- Основні функції ---

void InputArray(double* arr, int n) {
	for (int i = 0; i < n; i++) {
		cout << "arr[" << i << "] = ";
		cin >> arr[i];
	}
}

void PrintArray(const double* arr, int n) {
	for (int i = 0; i < n; i++)
		cout << setw(8) << fixed << setprecision(2) << arr[i];
	cout << endl;
}

double MaxElement(const double* arr, int n) {
	double maxVal = arr[0];
	for (int i = 1; i < n; i++)
		if (arr[i] > maxVal)
			maxVal = arr[i];
	return maxVal;
}

double SumBeforeLastPositive(const double* arr, int n) {
	int lastPos = -1;
	for (int i = 0; i < n; i++)
		if (arr[i] > 0)
			lastPos = i;

	double sum = 0;
	for (int i = 0; i < lastPos; i++)
		sum += arr[i];
	return sum;
}

void CompressArray(double* arr, int n, double a, double b) {
	int k = 0;
	for (int i = 0; i < n; i++) {
		if (!(fabs(arr[i]) >= a && fabs(arr[i]) <= b)) {
			arr[k++] = arr[i];
		}
	}
	for (int i = k; i < n; i++)
		arr[i] = 0;
}

// --- Тести ---

namespace ArrayFunctionsTest
{
	TEST_CLASS(ArrayFunctionsTest)
	{
	public:

		TEST_METHOD(TestMaxElement)
		{
			double arr[] = { -2.5, 3.1, 0.0, 7.8, 1.5 };
			double result = MaxElement(arr, 5);
			Assert::AreEqual(7.8, result, 0.0001, L"Максимальний елемент визначено неправильно");
		}

		TEST_METHOD(TestSumBeforeLastPositive)
		{
			double arr[] = { -2.0, 4.0, -1.0, 3.0, 5.0, -6.0 };
			double result = SumBeforeLastPositive(arr, 6);
			// останній додатний — arr[4] = 5.0
			// сума до нього: (-2.0) + 4.0 + (-1.0) + 3.0 = 4.0
			Assert::AreEqual(4.0, result, 0.0001, L"Сума до останнього додатного обчислена неправильно");
		}

		TEST_METHOD(TestCompressArray)
		{
			double arr[] = { -5.0, 1.0, -2.5, 3.0, -4.0, 2.0 };
			int n = 6;
			double a = 1.0, b = 3.0;  // залишаємо лише елементи, що НЕ потрапляють у |x| ∈ [1;3]
			double expected[] = { -5.0, -4.0, 0, 0, 0, 0 };

			CompressArray(arr, n, a, b);

			for (int i = 0; i < n; i++)
				Assert::AreEqual(expected[i], arr[i], 0.0001, L"Стиснення масиву виконано неправильно");
		}
	};
}
