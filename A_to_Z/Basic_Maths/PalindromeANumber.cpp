//
// Created by 91914 on 25-12-2026.
//
/*
You are given an integer n. You need to check whether the number is a palindrome number or not. Return true if it's a palindrome number, otherwise return false.

A palindrome number is a number which reads the same both left to right and right to left.

Example 1:
Input: n = 121

Output: true

Explanation: When read from left to right : 121.

When read from right to left : 121.

Example 2:
Input: n = 123

Output: false

Explanation: When read from left to right : 123.

When read from right to left : 321.
 */
#include <iostream>
using namespace std;

 bool palindrome(int n) {
  int temp = n;
  int sum = 0;
  while (n > 0) {
   int rem = n % 10;
   sum = sum * 10 + rem;
   n /= 10;
  }
  if (temp == sum) return true;
  return false;
 }

int main() {
 cout << palindrome(1213);
}

/*
 Time complexity Discuss :->
 let number 1213,
 in 2nd iteration will become 121
 3rd - 12
 4th - 1
 so that means in each iteration number becomes 10 times smaller
 so TC is log base 10 (n) + 1 ; here +1 because log base 10 gives 1 less value
 example log base10 (1000) = 3 here our digit(1000) is 4 but log10 gives 3

 if we have array and there have 1213 ele then if we run loop then tc goes O(n)
 but in this algo number becomes 10 times smaller in each iteration

 so the tc is logn, we can ignore small value like we here remove 1

 Space complexity:->
 here we have extra variable temp, sum, rem
 in each iteration , these 3 use, no matter what big input only these 3 variable use
 so TC is O(1);
 */