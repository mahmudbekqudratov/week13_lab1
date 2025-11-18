//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

void setToHundred(int** p) {
    **p = 100;
}

int main() {
    int x;
    cin >> x;
    int* ptr = &x;
    setToHundred(&ptr);
    cout << x;
}
