#include <iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + *(arr + i);
    }
    *result = sum / size;
}
int main() {
    int size;
    cout<<"Enter the size: ";
    cin >> size;
    double* arr = new double[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    double result;
    avg(arr, size, &result);
    cout << result << endl;
    return 0;
}