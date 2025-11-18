//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) cout << "null";
    else cout << *p;
}

int main() {
    string s;
    cin >> s;
    if (s == "n") printIfValid(nullptr);
    else {
        int x = stoi(s);
        printIfValid(&x);
    }
}
