#include <bits/stdc++.h>
using namespace std;

// Given a string s containing only three types of characters: '(', ')' and '*', return true if s is valid.
// The following rules define a valid string:
// Any left parenthesis '(' must have a corresponding right parenthesis ')'.
// Any right parenthesis ')' must have a corresponding left parenthesis '('.
// Left parenthesis '(' must go before the corresponding right parenthesis ')'.
// '*' could be treated as a single right parenthesis ')' or a single left parenthesis '(' or an empty string "".

bool checkValidString(string s){
    int left = 0, right = 0;
    for (char c : s) {
        if (c == '(') {
            left++;
            right++;
        } else if (c == ')') {
            left--;
            right--;
        } else {
            left--;
            right++;
        }
        if (right < 0) return false;
        left = max(left, 0);
    }
    return left == 0;
}

int main()
{
    String s;
    cin >> s;

    cout << checkValidString(s) << endl;
    return 0;
}

// Example 1:
// Input: s = "()"
// Output: true

// Example 2:
// Input: s = "(*)"
// Output: true

// Example 3:
// Input: s = "(*))"
// Output: true

// Example 4:
// Input: s = "("
// Output: false

// Time Complexity: O(n), where n is the length of the string s. We traverse the string once.
// Space Complexity: O(1), as we are using a constant amount of extra space for the left and right counters.