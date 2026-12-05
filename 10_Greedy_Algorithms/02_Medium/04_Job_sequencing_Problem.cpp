#include <bits/stdc++.h>
using namespace std;

// Given an 2D array Jobs of size Nx3, where Jobs[i][0] represents JobID , Jobs[i][1] represents Deadline , Jobs[i][2] represents Profit associated with that job. Each Job takes 1 unit of time to complete and only one job can be scheduled at a time.
// The profit associated with a job is earned only if it is completed by its deadline. Find the number of jobs and maximum profit.

vector<int> JobScheduling(vector<vector<int>> &Jobs){
    sort(Jobs.begin(), Jobs.end(), [](const vector<int> &a, const vector<int> &b) {
        return a[2] > b[2];
    });

    int n = Jobs.size();
    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, Jobs[i][1]);
    }

    vector<int> timeSlot(maxDeadline + 1, -1);
    int countJobs = 0;
    int totalProfit = 0;

    for (int i = 0; i < n; i++) {
        for (int j = Jobs[i][1]; j > 0; j--) {
            if (timeSlot[j] == -1) {
                timeSlot[j] = Jobs[i][0];
                countJobs++;
                totalProfit += Jobs[i][2];
                break;
            }
        }
    }

    return {countJobs, totalProfit};
}

int main()
{
    vector<vector<int>> Jobs = {{1, 4, 20}, {2, 1, 10}, {3, 1, 40}, {4, 1, 30}};

    vector<int> result = JobScheduling(Jobs);
    cout << result[0] << " " << result[1] << endl;

    return 0;
}

// Example 1:
// Input : Jobs = [ [1, 4, 20] , [2, 1, 10] , [3, 1, 40] , [4, 1, 30] ]
// Output : 2 60
// Explanation : Job with JobID 3 can be performed at time t=1 giving a profit of 40.
// Job with JobID 1 can be performed at time t=2 giving a profit of 20.
// No more jobs can be scheduled, So total Profit = 40 + 20 => 60.
// Total number of jobs completed are two, JobID 1, JobID 3.
// So answer is 2 60.

// Example 2:
// Input : Jobs = [ [1, 2, 100] , [2, 1, 19] , [3, 2, 27] , [4, 1, 25] , [5, 1, 15] ]
// Output : 2 127
// Explanation : Job with JobID 1 can be performed at time time t=1 giving a profit of 100.
// Job with JobID 3 can be performed at time t=2 giving a profit of 27.
// No more jobs can be scheduled, So total Profit = 100 + 27 => 127.
// Total number of jobs completed are two, JobID 1, JobID 3.
// So answer is 2 127.

// Time Complexity: O(NlogN) + O(N*M) where N is the number of jobs and M is the maximum deadline. The sorting step takes O(NlogN) and the nested loop for scheduling jobs takes O(N*M).
// Space Complexity: O(M) where M is the maximum deadline. We use an additional array of size M to keep track of the time slots.