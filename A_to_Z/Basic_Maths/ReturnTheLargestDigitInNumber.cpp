//
// Created by 91914 on 25-12-2026.
//
/*
You are given an integer n. Return the largest digit present in the number.

Example 1:
Input: n = 25

Output: 5

Explanation: The largest digit in 25 is 5.

Example 2:
Input: n = 99

Output: 9

Explanation: The largest digit in 99 is 9.
 */

#include <iostream>
using namespace std;

int LargestDigitInNumber(int n) {

 int largestDigit = INT_MIN;
 /*
  here I take INT_MIN if n = 0 then while loop not excute and retrun INT_MIN
  that's not correct so we should use largestDigit = 0 it's better
  */

 while (n > 0) {
  int rem = n % 10;
  largestDigit = max(largestDigit, rem);
  n /= 10;
 }
 return largestDigit;
}

int main() {
 cout << LargestDigitInNumber(000);
}

/*
 Time Complexity:->
 In each iteration digit will become 10 times smaller so
 tc is logn

 SC:-
 I use same variable in each iteration so sc is 1
 */

