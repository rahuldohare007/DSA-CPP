#include <bits/stdc++.h>
using namespace std;

// Given one meeting room and N meetings represented by two arrays, start and end, where start[i] represents the start time of the ith meeting and end[i] represents the end time of the ith meeting, determine the maximum number of meetings that can be accommodated in the meeting room if only one meeting can be held at a time. A meeting starting at the same time another meeting ends is considered overlapping.

int maxMeetings(vector<int> &start, vector<int> &end){
    int n = start.size();
    vector<pair<int, int>> meetings;

    for (int i = 0; i < n; i++) {
        meetings.push_back({end[i], start[i]});
    }

    sort(meetings.begin(), meetings.end());

    int count = 1;
    int lastEndTime = meetings[0].first;

    for (int i = 1; i < n; i++) {
        if (meetings[i].second > lastEndTime) {
            count++;
            lastEndTime = meetings[i].first;
        }
    }

    return count;
}

int main()
{
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end = {2, 4, 6, 7, 9, 9};

    int result = maxMeetings(start, end);

    cout << result << endl;

    return 0;
}

// Example 1:
// Input : Start = [1, 3, 0, 5, 8, 5] , End = [2, 4, 6, 7, 9, 9]
// Output : 4
// Explanation : The meetings that can be accommodated in meeting room are (1,2) , (3,4) , (5,7) , (8,9).

// Example 2:
// Input : Start = [10, 12, 20] , End = [20, 25, 30]
// Output : 1
// Explanation : Given the start and end time, only one meeting can be held in meeting room.

// Time Complexity: O(NlogN) + O(N) ~ O(NlogN), where N is the number of meetings. The sorting of meetings takes O(NlogN) time and iterating through the sorted meetings takes O(N) time.
// Space Complexity: O(N), where N is the number of meetings. We are using an additional vector to store the meetings with their end and start times.