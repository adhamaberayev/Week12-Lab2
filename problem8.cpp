#include <iostream>
using namespace std;
int cstrLength(char* c) {
    int length = 0;
    while (c[length] != '\0') {
        length++;
    }
    return length;
}
int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    int len = cstrLength(str);
    cout << "Length of the string: " << len << endl;
    return 0;
}
