#include <iostream>
using namespace std;

void mergeSorted(const int *a, int n, const int *b, int m, int *out) {
    const int *endA = a + n;
    const int *endB = b + m;
    int *outPtr = out;
    while (a < endA && b < endB) {
        if (*a < *b) {
            *outPtr++ = *a;
            a++;
        } else {
            *outPtr++ = *b;
            b++;
        }

    }
    while (a < endA) {
        *outPtr = *a;
        a++;
        outPtr++;
    }
    while (b < endB) {
        *outPtr = *b;
        b++;
        outPtr++;
    }
}

int main() {
    int n, m;
    cout << "Enter the size of the first array: ";
    cin >> n;
    int a[100];
    cout << "Enter the elements of the first array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter the size of the second array: ";
    cin >> m;
    int b[100];
    cout << "Enter the elements of the second array: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    int out[200];
    mergeSorted(a, n, b, m, out);
    cout << "The sorted array is: ";
    for (int i = 0; i < n+m; i++) {
        cout << out[i] << " ";
    }
    cout << endl;
    return 0;
}
