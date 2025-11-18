//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

int countValid(int** arr, int size) {
    int count = 0;
    int** p = arr;
    for (int i = 0; i < size; i++, p++) {
        if (*p != nullptr) count++;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    int** arr = new int*[n];
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if (s == "-") arr[i] = nullptr;
        else arr[i] = new int(stoi(s));
    }
    cout << countValid(arr, n);
}
