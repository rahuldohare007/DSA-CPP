#include <bits/stdc++.h>
using namespace std;

// Given an integer array nums, in which exactly two elements appear only once and all the other elements appear exactly twice. Find the two elements that appear only once. You can return the answer in any order.
// You must write an algorithm that runs in linear runtime complexity and uses only constant extra space.

// Optimal Approach — XOR and Two Buckets
vector<int> singleNumber(vector<int> &nums)
{
    unsigned int XOR = 0;

    for (int num : nums)
    {
        XOR ^= num;
    }

    unsigned int rightmost = XOR & (-XOR);

    int bucket1 = 0;
    int bucket2 = 0;

    for (int num : nums)
    {
        if (num & rightmost)
        {
            bucket1 ^= num;
        }
        else
        {
            bucket2 ^= num;
        }
    }

    return {bucket1, bucket2};
}

int main()
{
    vector<int> nums = {1, 2, 1, 3, 2, 5};

    vector<int> result = singleNumber(nums);

    for (int num : result)
    {
        cout << num << " ";
    }

    return 0;
}

// Example 1:
// Input: nums = [1,2,1,3,2,5]
// Output: [3,5]
// Explanation:  [5, 3] is also a valid answer.

// Example 2:
// Input: nums = [-1,0]
// Output: [-1,0]

// Example 3:
// Input: nums = [0,1]
// Output: [1,0]

// Time Complexity: O(2n) = O(n)
// Space Complexity: O(1)