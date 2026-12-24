//
// Created by 91914 on 24-12-2026.
//
/*
You are given an integer n. You need to return the number of odd digits present in the number.

The number will have no leading zeroes, except when the number is 0 itself.

Example 1:
Input: n = 5

Output: 1

Explanation: 5 is an odd digit.

Example 2:
Input: n = 25

Output: 1

Explanation: The only odd digit in 25 is 5.
 */

#include <iostream>
using namespace std;

int fn(int n) {
 int cnt = 0;
 while (n > 0) {
  int d = n%10;

  if (d % 2 != 0) cnt++;
  n /= 10;
 }
 return cnt;
}

int main() {
 cout << fn(325);
}