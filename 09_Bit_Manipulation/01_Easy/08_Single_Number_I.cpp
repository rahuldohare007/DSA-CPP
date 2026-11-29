#include <bits/stdc++.h>
using namespace std;

// Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.
// You must implement a solution with a linear runtime complexity and use only constant extra space.

int singleNumber(vector<int> &nums)
{
    int result = 0;
    for (int num : nums)
    {
        result ^= num;
    }
    return result;
}

int main()
{
    vector<int> nums = {2, 2, 1};

    cout << singleNumber(nums) << endl;

    return 0;
}

// Example 1:
// Input: nums = [2,2,1]
// Output: 1

// Example 2:
// Input: nums = [4,1,2,1,2]
// Output: 4

// Example 3:
// Input: nums = [1]
// Output: 1

//------------------------------Complexity Comparison----------------------------------
// Approach	                 Time Complexity	             Space Complexity
// Brute Force	                  O(n²)	                           O(1)
// Sorting	                      O(n log n)	        Depends on sorting algorithm
// Hash Map	                      O(n) average	                   O(n)
// Bitwise XOR (Optimal)	      O(n)	                           O(1)

