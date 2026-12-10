#ifndef PROBLEMS_H
#define PROBLEMS_H

#include <stdbool.h>

/* Warm-up */
bool isLeapYear(int year);
int sumOfMultiples(int limit);
int digitSum(int n);
int countDigits(int n);

/* Core */
int reverseDigits(int n);
bool isPalindromeNumber(int n);
int gcd(int a, int b);
bool isPrime(int n);
int fibonacci(int n);
bool isPowerOfTwo(int n);

/* Challenge */
int collatzSteps(int n);
int integerSqrt(int n);
bool isHappyNumber(int n);

#endif
