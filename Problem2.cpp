//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

void swapRef(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int a, b;
    cin >> a >> b;
    swapRef(a, b);     // or swapPtr(&a,&b)
    cout << a << " " << b;
}
