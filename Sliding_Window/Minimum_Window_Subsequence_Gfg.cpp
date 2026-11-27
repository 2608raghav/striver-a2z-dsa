/*
Problem: Smallest Window in a String containing another string as a subsequence
Platform: GeeksforGeeks
Problem Number: Smallest Window in a String
Topic: Two Pointers, Greedy, Subsequence

Approach:
1. Start searching from the current position r.
2. Move forward and match characters of s2 in order.
3. Once all characters of s2 are matched, store the ending index.
4. Move backward to find the earliest possible starting index.
5. Calculate the window length and update the minimum window.
6. Continue searching from start + 1 to find a potentially smaller window.

Time Complexity: O(n * m) worst case
Space Complexity: O(1)

n = s1.size(), m = s2.size().
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string& s1, string& s2) {

        int n = s1.size();
        int m = s2.size();

        if (m == 0 || m > n) return "";

        int start = -1;
        int len = INT_MAX;

        int r = 0;

        while (r < n) {

            int j = 0;
            int i = r;

            // Forward matching
            while (i < n) {

                if (s1[i] == s2[j]) {
                    j++;
                }

                if (j == m) {
                    break;
                }

                i++;
            }

            // No complete subsequence found
            if (j < m) {
                break;
            }

            int end = i;

            // Backward matching
            j = m - 1;

            while (i >= r) {

                if (s1[i] == s2[j]) {
                    j--;
                }

                if (j < 0) {
                    break;
                }

                i--;
            }

            // i is the starting index of the minimum window
            if (end - i + 1 < len) {
                start = i;
                len = end - i + 1;
            }

            // Try to find another window
            r = i + 1;
        }

        return (start == -1) ? "" : s1.substr(start, len);
    }
};