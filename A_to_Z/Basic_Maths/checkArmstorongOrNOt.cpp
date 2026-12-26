//
// Created by 91914 on 26-12-2026.
//
/*
You are given an integer n. You need to check whether it is an armstrong number or not. Return true if it is an armstrong number, otherwise return false.

An armstrong number is a number which is equal to the sum of the digits of the number, raised to the power of the number of digits.

Example 1:
Input: n = 153

Output: true

Explanation: Number of digits : 3.

13 + 53 + 33 = 1 + 125 + 27 = 153.

Therefore, it is an Armstrong number.

Example 2:
Input: n = 12

Output: false

Explanation: Number of digits : 2.

12 + 22 = 1 + 4 = 5.

Therefore, it is not an Armstrong number.
 */
#include <iostream>
using namespace std;

bool checkArmstrong(int n) {
 int temp = n;
 int sum = 0;
 while (n >= 1) {
  int ld = n % 10;
  sum += ld*ld*ld;
  n /= 10;
 }
 if (temp == sum) return true;
 return false;
}

int main() {
cout << checkArmstrong(370);
}

/*
TC is logn
SC is 1
 */

