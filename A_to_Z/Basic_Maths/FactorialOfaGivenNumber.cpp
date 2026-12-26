//
// Created by 91914 on 25-12-2026.
//
/*
You are given an integer n. Return the value of n! or n factorial.

Factorial of a number is the product of all positive integers less than or equal to that number.

Example 1:
Input: n = 2

Output: 2

Explanation: 2! = 1 * 2 = 2.

Example 2:
Input: n = 0

Output: 1

Explanation: 0! is defined as 1.
 */

#include <iostream>
using namespace std;

int byRecursion(int n) {
 if (n <= 1)return n;

 return n*byRecursion(n-1);
}


int FactorialOfAGivenNumber(int n) {
 int f = n;
 while (n > 1) {
 n--;
  f *= n;
}
 return f;
}

int main () {
 cout << byRecursion(5);
}