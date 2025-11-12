#include <iostream>
using namespace std;
void swapNums(int* a, int*b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << *a << endl;
    cout << *b << endl;
}
int main() {
    int a, b;
    cin >> a >> b;
    swapNums(&a, &b);
    return 0;
}