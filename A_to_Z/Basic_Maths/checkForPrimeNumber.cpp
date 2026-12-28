//
// Created by 91914 on 27-12-2026.
//
/*
You are given an integer n. You need to check if the number is prime or not. Return true if it is a prime number, otherwise return false.

A prime number is a number which has no divisors except 1 and itself.

Example 1:
Input: n = 5

Output: true

Explanation: The only divisors of 5 are 1 and 5 , So the number 5 is prime.

Example 2:
Input: n = 8

Output: false

Explanation: The divisors of 8 are 1, 2, 4, 8, thus it is not a prime number.
 */

#include <iostream>
using namespace std;

bool isPrime(int n) {
 for (int i = 2; i <= n/i; ++i) {
  if (n % i == 0) return false;
 }
 return true;
}

int main() {

 cout << isPrime(93);

}
// tc is underoot(n)