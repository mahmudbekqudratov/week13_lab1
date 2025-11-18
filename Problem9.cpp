//
// Created by Asus ROG on 18.11.2025.
//
#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    const double* p = arr;
    for (int i = 0; i < size; i++, p++) sum += *p;
    *result = sum / size;
}

int main() {
    int n;
    cin >> n;
    double* arr = new double[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    double r;
    avg(arr, n, &r);
    cout << r;
}
