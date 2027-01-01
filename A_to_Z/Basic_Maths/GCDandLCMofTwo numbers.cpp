//
// Created by 91914 on 01-01-2027.
//
#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

long long lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;

    return (1LL * a / gcd(a,b) * b);//1LL convert int long long, this work left to right so entir line is long long
}

int main () {
    cout << gcd(48, 12) << " ";
    cout << lcm(48, 12);
}
