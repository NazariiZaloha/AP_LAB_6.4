#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void InputArray(double* arr, int i, int n) {
    if (i >= n) return;
    cout << "arr[" << i << "] = ";
    cin >> arr[i];
    InputArray(arr, i + 1, n);
}

void PrintArray(const double* arr, int i, int n) {
    if (i >= n) {
        cout << endl;
        return;
    }
    cout << setw(8) << fixed << setprecision(2) << arr[i];
    PrintArray(arr, i + 1, n);
}

double MaxElement(const double* arr, int n, int i = 0) {
    if (i == n - 1) return arr[i];
    double maxRest = MaxElement(arr, n, i + 1);
    return (arr[i] > maxRest) ? arr[i] : maxRest;
}

int FindLastPositiveIndex(const double* arr, int n, int i = 0, int last = -1) {
    if (i == n) return last;
    if (arr[i] > 0) last = i;
    return FindLastPositiveIndex(arr, n, i + 1, last);
}

double SumBeforeLastPositive(const double* arr, int lastIndex, int i = 0) {
    if (i >= lastIndex || lastIndex == -1) return 0;
    return arr[i] + SumBeforeLastPositive(arr, lastIndex, i + 1);
}

int CompressArray(double* arr, int n, double a, double b, int i = 0, int k = 0) {
    if (i == n) {
        for (int j = k; j < n; j++)
            arr[j] = 0;
        return k;
    }

    if (!(fabs(arr[i]) >= a && fabs(arr[i]) <= b)) {
        arr[k] = arr[i];
        k++;
    }
    return CompressArray(arr, n, a, b, i + 1, k);
}

int main() {
    int n;
    double a, b;
    cout << "Введіть кількість елементів n: ";
    cin >> n;
    cout << "Введіть межі інтервалу [a, b]: ";
    cin >> a >> b;

    double* arr = new double[n];
    cout << "Введіть елементи масиву:\n";
    InputArray(arr, 0, n);

    cout << "\nПочатковий масив:\n";
    PrintArray(arr, 0, n);

    cout << "\nМаксимальний елемент: " << MaxElement(arr, n);

    int lastPos = FindLastPositiveIndex(arr, n);
    cout << "\nСума до останнього додатного: " << SumBeforeLastPositive(arr, lastPos);

    CompressArray(arr, n, a, b);
    cout << "\n\nМасив після стиснення:\n";
    PrintArray(arr, 0, n);

    delete[] arr;
    return 0;
}
