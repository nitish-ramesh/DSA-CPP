//
// Created by 91914 on 30-12-2026.
//
#include <iostream>
using namespace std;

int primeUptoN (int n) {
    if (n < 2) return 0;
    int cnt = 1; // 2 is prime
    int i = 3;

    while (i <= n) {
        bool flag = true;
        for (int j = 2; j <= i/j; j++) {

            if (i % j == 0) {
                flag = false;
                break;
            }
        }
        if (flag) cnt++;
        i+=2;
    }
    return cnt;
}

int main() {
    cout << primeUptoN(6);
}

/*
 TC :-
 outer loop runing n/2 so consider n
 so TC is O(n. root n)
 */