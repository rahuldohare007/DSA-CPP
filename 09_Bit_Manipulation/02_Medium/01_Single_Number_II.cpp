#include <bits/stdc++.h>
using namespace std;

// Given an integer array nums where every element appears three times except for one, which appears exactly once. Find the single element and return it.
// You must implement a solution with a linear runtime complexity and use only constant extra space.

// Approach 1 — Bit Counting
int singleNumber(vector<int> &nums)
{
    uint32_t result = 0;

    for (int i = 0; i < 32; i++)
    {
        int count = 0;

        for (int num : nums)
        {
            count += (static_cast<uint32_t>(num) >> i) & 1;
        }

        if (count % 3 != 0)
        {
            result |= (1U << i);
        }
    }

    return static_cast<int>(result);
}

// Approach 2 — Bitwise Buckets (Optimal)
int singleNumber(vector<int> &nums)
{
    int ones = 0;
    int twos = 0;

    for (int num : nums)
    {
        ones = (ones ^ num) & ~twos;
        twos = (twos ^ num) & ~ones;
    }

    return ones;
}

int main()
{
    vector<int> nums = {2, 2, 3, 2};

    cout << singleNumber(nums) << endl;
    return 0;
}

// Example 1:
// Input: nums = [2,2,3,2]
// Output: 3

// Example 2:
// Input: nums = [0,1,0,1,0,1,99]
// Output: 99

//-------------------------------Complexity Comparison----------------------------------
// Approach	                 Time Complexity	         Space Complexity
// Brute Force	                  O(n²)	                       O(1)
// Sorting	                      O(n log n)	         Depends on sorting
// Hash Map	                      O(n) average	               O(n)
// Bit Counting	                  O(32 × n)	                   O(1)
// Bitwise Buckets	              O(n)	                       O(1)
