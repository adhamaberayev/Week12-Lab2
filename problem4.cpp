#include <iostream>
using namespace std;
int sumArray(int* arr, int size) {
    int sum=0;
    for (int i=0; i<size; i++) {
        sum=sum+arr[i];
    }
    return sum;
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
    int result = sumArray(arr, size);
    cout << "Sum of array elements = " << result << endl;
    delete[] arr;
    return 0;
}