#include <iostream>
using namespace std;
void findMinMax(const int* arr, int size, int* minVal, int* maxVal) {
    *minVal = arr[0];
    *maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < *minVal) {
            *minVal = arr[i];
        }
        if (arr[i] > *maxVal) {
            *maxVal = arr[i];
        }
    }
}
int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;
    int* arr = new int[size];
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int minVal, maxVal;
    findMinMax(arr, size, &minVal, &maxVal);
    cout << "Minimum value: " << minVal << endl;
    cout << "Maximum value: " << maxVal << endl;
    delete[] arr;
    return 0;
}