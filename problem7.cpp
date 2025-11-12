#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size) {
    int *maxPtr=arr;
    for (int i=0; i<size; i++) {
        if (*maxPtr < arr[i]) {
            *maxPtr = arr[i];
        }
    }
    return *maxPtr;

}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }
    int largest = findLargestElement(arr, n);
    cout << largest << endl;
    return 0;
}