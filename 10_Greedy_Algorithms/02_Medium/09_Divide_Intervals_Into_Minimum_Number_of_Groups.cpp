#include <bits/stdc++.h>
using namespace std;

// You are given a 2D integer array intervals where intervals[i] = [lefti, righti] represents the inclusive interval [lefti, righti].
// You have to divide the intervals into one or more groups such that each interval is in exactly one group, and no two intervals that are in the same group intersect each other.
// Return the minimum number of groups you need to make.
// Two intervals intersect if there is at least one common number between them. For example, the intervals [1, 5] and [5, 8] intersect.

int minGroups(vector<vector<int>> &intervals)
{
    int maxEnd = 0;

    for (const auto &interval : intervals)
    {
        maxEnd = max(maxEnd, interval[1]);
    }

    vector<int> diff(maxEnd + 2, 0);

    for (const auto &interval : intervals)
    {
        diff[interval[0]]++;
        diff[interval[1] + 1]--;
    }

    int ans = 0, curr = 0;

    for (int x : diff)
    {
        curr += x;
        ans = max(ans, curr);
    }

    return ans;
}

int main()
{
    vector<vector<int>> intervals = {{5, 10}, {6, 8}, {1, 5}, {2, 3}, {1, 10}};

    cout << minGroups(intervals) << endl;

    return 0;
}

// Example 1:
// Input: intervals = [[5,10],[6,8],[1,5],[2,3],[1,10]]
// Output: 3
// Explanation: We can divide the intervals into the following groups:
// - Group 1: [1, 5], [6, 8].
// - Group 2: [2, 3], [5, 10].
// - Group 3: [1, 10].
// It can be proven that it is not possible to divide the intervals into fewer than 3 groups.

// Example 2:
// Input: intervals = [[1,3],[5,6],[8,10],[11,13]]
// Output: 1
// Explanation: None of the intervals overlap, so we can put all of them in one group.

// Time Complexity: O(n + m), where n is the number of intervals and m is the maximum end value of the intervals.
// Space Complexity: O(m), where m is the maximum end value of the intervals.