#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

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

int main() {
    int n;
    double a, b;
    cout << "Введіть кількість елементів n: ";
    cin >> n;
    cout << "Введіть межі інтервалу [a, b]: ";
    cin >> a >> b;

    double* arr = new double[n];
    cout << "Введіть елементи масиву:\n";
    InputArray(arr, n);

    cout << "\nПочатковий масив:\n";
    PrintArray(arr, n);

    cout << "\nМаксимальний елемент: " << MaxElement(arr, n);
    cout << "\nСума до останнього додатного: " << SumBeforeLastPositive(arr, n);

    CompressArray(arr, n, a, b);
    cout << "\n\nМасив після стиснення:\n";
    PrintArray(arr, n);

    delete[] arr;
    return 0;
}
