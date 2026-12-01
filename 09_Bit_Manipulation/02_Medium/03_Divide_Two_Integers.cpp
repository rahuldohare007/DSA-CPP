#include <bits/stdc++.h>
using namespace std;

// Given two integers dividend and divisor, divide two integers without using multiplication, division, and mod operator.
// The integer division should truncate toward zero, which means losing its fractional part. For example, 8.345 would be truncated to 8, and -2.7335 would be truncated to -2.
// Return the quotient after dividing dividend by divisor.
// Note: Assume we are dealing with an environment that could only store integers within the 32-bit signed integer range: [−231, 231 − 1]. For this problem, if the quotient is strictly greater than 231 - 1, then return 231 - 1, and if the quotient is strictly less than -231, then return -231.

int divide(int dividend, int divisor)
{
    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;

    bool negative = (dividend < 0) ^ (divisor < 0);

    unsigned int n = dividend < 0
                         ? 0U - static_cast<unsigned int>(dividend)
                         : dividend;

    unsigned int d = divisor < 0
                         ? 0U - static_cast<unsigned int>(divisor)
                         : divisor;

    unsigned int quotient = 0;

    for (int i = 31; i >= 0; i--)
    {
        if ((n >> i) >= d)
        {
            n -= (d << i);
            quotient |= (1U << i);
        }
    }

    if (quotient == (1U << 31))
        return INT_MIN;

    return negative ? -static_cast<int>(quotient)
                    : static_cast<int>(quotient);
}

int main()
{
    int dividend, divisor;
    cin >> dividend >> divisor;

    cout << divide(dividend, divisor) << endl;

    return 0;
}

// Example 1:
// Input: dividend = 10, divisor = 3
// Output: 3
// Explanation: 10/3 = 3.33333.. which is truncated to 3.

// Example 2:
// Input: dividend = 7, divisor = -3
// Output: -2
// Explanation: 7/-3 = -2.33333.. which is truncated to -2.

// Time Complexity: O(32) = O(1)
// Space Complexity: O(1)