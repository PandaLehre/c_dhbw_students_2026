/*
 * tests.c - Tests für Problem-Set 01 (Basics)
 *
 * Diese Datei muss NICHT verändert werden.
 * Bearbeiten Sie ausschließlich problems.c.
 */
#include "minitest.h"
#include "problems.h"

static void testIsLeapYear(void)
{
    EXPECT_BOOL(isLeapYear(2024), true);
    EXPECT_BOOL(isLeapYear(2023), false);
    EXPECT_BOOL(isLeapYear(1900), false);
    EXPECT_BOOL(isLeapYear(2000), true);
    EXPECT_BOOL(isLeapYear(2100), false);
    EXPECT_BOOL(isLeapYear(2400), true);
}

static void testSumOfMultiples(void)
{
    EXPECT_INT(sumOfMultiples(10), 23);
    EXPECT_INT(sumOfMultiples(1), 0);
    EXPECT_INT(sumOfMultiples(4), 3);
    EXPECT_INT(sumOfMultiples(16), 60);
    EXPECT_INT(sumOfMultiples(1000), 233168);
}

static void testDigitSum(void)
{
    EXPECT_INT(digitSum(0), 0);
    EXPECT_INT(digitSum(5), 5);
    EXPECT_INT(digitSum(123), 6);
    EXPECT_INT(digitSum(9999), 36);
    EXPECT_INT(digitSum(1000000), 1);
}

static void testCountDigits(void)
{
    EXPECT_INT(countDigits(0), 1);
    EXPECT_INT(countDigits(7), 1);
    EXPECT_INT(countDigits(10), 2);
    EXPECT_INT(countDigits(99999), 5);
    EXPECT_INT(countDigits(2147483647), 10);
}

static void testReverseDigits(void)
{
    EXPECT_INT(reverseDigits(123), 321);
    EXPECT_INT(reverseDigits(120), 21);
    EXPECT_INT(reverseDigits(0), 0);
    EXPECT_INT(reverseDigits(7), 7);
    EXPECT_INT(reverseDigits(-123), -321);
    EXPECT_INT(reverseDigits(1000000), 1);
}

static void testIsPalindromeNumber(void)
{
    EXPECT_BOOL(isPalindromeNumber(121), true);
    EXPECT_BOOL(isPalindromeNumber(-121), false);
    EXPECT_BOOL(isPalindromeNumber(10), false);
    EXPECT_BOOL(isPalindromeNumber(0), true);
    EXPECT_BOOL(isPalindromeNumber(12321), true);
    EXPECT_BOOL(isPalindromeNumber(1221), true);
    EXPECT_BOOL(isPalindromeNumber(123), false);
}

static void testGcd(void)
{
    EXPECT_INT(gcd(12, 18), 6);
    EXPECT_INT(gcd(17, 5), 1);
    EXPECT_INT(gcd(48, 36), 12);
    EXPECT_INT(gcd(7, 7), 7);
    EXPECT_INT(gcd(0, 5), 5);
    EXPECT_INT(gcd(5, 0), 5);
}

static void testIsPrime(void)
{
    EXPECT_BOOL(isPrime(-7), false);
    EXPECT_BOOL(isPrime(0), false);
    EXPECT_BOOL(isPrime(1), false);
    EXPECT_BOOL(isPrime(2), true);
    EXPECT_BOOL(isPrime(3), true);
    EXPECT_BOOL(isPrime(4), false);
    EXPECT_BOOL(isPrime(9), false);
    EXPECT_BOOL(isPrime(97), true);
    EXPECT_BOOL(isPrime(7919), true);
    EXPECT_BOOL(isPrime(1000001), false);
    EXPECT_BOOL(isPrime(1000003), true);
}

static void testFibonacci(void)
{
    EXPECT_INT(fibonacci(0), 0);
    EXPECT_INT(fibonacci(1), 1);
    EXPECT_INT(fibonacci(2), 1);
    EXPECT_INT(fibonacci(10), 55);
    EXPECT_INT(fibonacci(30), 832040);
    EXPECT_INT(fibonacci(46), 1836311903);
}

static void testIsPowerOfTwo(void)
{
    EXPECT_BOOL(isPowerOfTwo(1), true);
    EXPECT_BOOL(isPowerOfTwo(2), true);
    EXPECT_BOOL(isPowerOfTwo(1024), true);
    EXPECT_BOOL(isPowerOfTwo(1073741824), true);
    EXPECT_BOOL(isPowerOfTwo(0), false);
    EXPECT_BOOL(isPowerOfTwo(6), false);
    EXPECT_BOOL(isPowerOfTwo(-8), false);
}

static void testCollatzSteps(void)
{
    EXPECT_INT(collatzSteps(1), 0);
    EXPECT_INT(collatzSteps(2), 1);
    EXPECT_INT(collatzSteps(6), 8);
    EXPECT_INT(collatzSteps(7), 16);
    EXPECT_INT(collatzSteps(27), 111);
}

static void testIntegerSqrt(void)
{
    EXPECT_INT(integerSqrt(0), 0);
    EXPECT_INT(integerSqrt(1), 1);
    EXPECT_INT(integerSqrt(4), 2);
    EXPECT_INT(integerSqrt(8), 2);
    EXPECT_INT(integerSqrt(15), 3);
    EXPECT_INT(integerSqrt(16), 4);
    EXPECT_INT(integerSqrt(2147395599), 46339);
    EXPECT_INT(integerSqrt(2147483647), 46340);
}

static void testIsHappyNumber(void)
{
    EXPECT_BOOL(isHappyNumber(1), true);
    EXPECT_BOOL(isHappyNumber(7), true);
    EXPECT_BOOL(isHappyNumber(19), true);
    EXPECT_BOOL(isHappyNumber(100), true);
    EXPECT_BOOL(isHappyNumber(2), false);
    EXPECT_BOOL(isHappyNumber(4), false);
    EXPECT_BOOL(isHappyNumber(20), false);
}

int main(void)
{
    mtInit();

    printf("Problem-Set 01: Basics\n\n");

    printf("--- Warm-up ---\n");
    mtRun("01 isLeapYear", testIsLeapYear);
    mtRun("02 sumOfMultiples", testSumOfMultiples);
    mtRun("03 digitSum", testDigitSum);
    mtRun("04 countDigits", testCountDigits);

    printf("--- Core ---\n");
    mtRun("05 reverseDigits", testReverseDigits);
    mtRun("06 isPalindromeNumber", testIsPalindromeNumber);
    mtRun("07 gcd", testGcd);
    mtRun("08 isPrime", testIsPrime);
    mtRun("09 fibonacci", testFibonacci);
    mtRun("10 isPowerOfTwo", testIsPowerOfTwo);

    printf("--- Challenge ---\n");
    mtRun("11 collatzSteps", testCollatzSteps);
    mtRun("12 integerSqrt", testIntegerSqrt);
    mtRun("13 isHappyNumber", testIsHappyNumber);

    return mtSummary();
}
