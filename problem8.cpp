#include <iostream>
using namespace std;
void reverseArr(int** arr, int size) {
    int *a = *arr;
    int start = 0;
    int end = size - 1;
    while (start<end) {
        int temp = a[start];
        a[start] = a[end];
        a[end] = temp;
        start++;
        end--;
    }
}
int main() {
    int size;
    cin>>size;

    int arr[size];
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    int* ptr = arr;
    reverseArr(&ptr,size);
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    return 0;

}