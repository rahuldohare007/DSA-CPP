#include <bits/stdc++.h>
using namespace std;

// You have n items; the i-th item has value val[i] and weight wt[i].
// A knapsack can carry at most capacity units of weight.
// You may take any fraction of an item (i.e. split items).
// Return the maximum total value that can be placed in the knapsack, rounded to exactly 6 decimal places.

double fractionalKnapsack(vector<long long> &val, vector<long long> &wt, long long capacity)
{
    int n = val.size();
    vector<pair<double, long long>> items(n);

    for (int i = 0; i < n; i++)
    {
        items[i] = {static_cast<double>(val[i]) / wt[i], wt[i]};
    }

    sort(items.rbegin(), items.rend());

    double totalValue = 0.0;

    for (const auto &item : items)
    {
        if (capacity == 0)
            break;

        long long weightToTake = min(capacity, item.second);
        totalValue += weightToTake * item.first;
        capacity -= weightToTake;
    }

    return totalValue;
}

int main()
{
    vector<long long> val = {60, 100, 120};
    vector<long long> wt = {10, 20, 30};

    long long capacity = 50;

    double maxValue = fractionalKnapsack(val, wt, capacity);
    cout << fixed << setprecision(6) << maxValue << endl;

    return 0;
}

// Example 1:
// Input: val = [60,100,120], wt = [10,20,30], capacity = 50
// Output: 240.000000
// Explanation:
//  • Take item 0 (w=10, v=60)
//  • Take item 1 (w=20, v=100)
//  • Take 2⁄3 of item 2 (w=20, v=80)
// Total value = 60 + 100 + 80 = 240

// Example 2:
// Input: val = [60,100], wt = [10,20], capacity = 50
// Output: 160.000000
// Explanation: Both items fit entirely (total weight 30 ≤ 50).

// Time Complexity: O(n log n)
// Space Complexity: O(n)