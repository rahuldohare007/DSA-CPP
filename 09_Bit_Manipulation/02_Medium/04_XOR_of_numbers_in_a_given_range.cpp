#include <bits/stdc++.h>
using namespace std;

// Given two integers L and R. Find the XOR of the elements in the range [L , R].

// Brute Force
int findRangeXOR(int l, int r)
{
    int result = 0;

    for (int i = l; i <= r; i++)
    {
        result ^= i;
    }

    return result;
}

// Prefix XOR - Approach
int prefixXOR(int n)
{
    if (n < 0)
        return 0;

    if (n % 4 == 0)
        return n;

    if (n % 4 == 1)
        return 1;

    if (n % 4 == 2)
        return n + 1;

    return 0;
}

int findRangeXOR(int l, int r)
{
    return prefixXOR(r) ^ prefixXOR(l - 1);
}

int main()
{
    int l, r;
    cin >> l >> r;

    cout << findRangeXOR(l, r) << endl;

    return 0;
}

// Example 1:
// Input : L = 3 , R = 5
// Output : 2
// Explanation : answer = (3 ^ 4 ^ 5) = 2.

// Example 2:
// Input : L = 1, R = 3
// Output : 0
// Explanation : answer = (1 ^ 2 ^ 3) = 0.

//--------------------------Complexity Comparison---------------------------------
// Approach	Time               Complexity	           Space Complexity
// Brute Force	              O(R − L + 1)	                 O(1)
// Prefix XOR (Optimal)	         O(1)	                     O(1)