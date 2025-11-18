//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* maxp = arr;
    int* p = arr;
    for (int i = 0; i < size; i++, p++) {
        if (*p > *maxp) maxp = p;
    }
    return maxp;
}

int main() {
    int n;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << *findMax(arr, n);
}
