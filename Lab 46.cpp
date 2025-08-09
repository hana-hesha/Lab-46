//File Name: Lab 46
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ to convert decimal numbers to binary using arrays
//Date: 8/9




#include <iostream>
using namespace std;

int main() {
    int dec, bin[32], k = 0;

    cout << "Enter decimal number: ";
    cin >> dec;

    while (dec > 0) {
        bin[k++] = dec % 2; 

        dec /= 2;      
    }

    cout << "Binary: ";
    for (int i = k - 1; i >= 0; i--) {
        cout << bin[i];
    }
    cout << endl;

    return 0;
}
