/*
Problem: Minimum Window Substring
Platform: LeetCode
Problem Number: 76
Topic: Sliding Window, Hashing

Approach:
1. Store the frequency of each character in t.
2. Expand the window using the right pointer.
3. If the current character is required, increase count.
4. Decrease its frequency in the map.
5. When count == t.size(), the window contains all required characters.
6. Shrink the window from the left while it remains valid.
7. Update the minimum window length and starting index.

Time Complexity: O(n + m) using unordered_map;
                 O((n + m) log k) using map.
Space Complexity: O(k)

n = s.size(), m = t.size(), k = number of distinct characters.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {

        if (t.empty() || t.size() > s.size()) return "";

        map<char, int> mp;

        for (int i = 0; i < t.size(); i++) {
            mp[t[i]]++;
        }

        int r = 0, l = 0;
        int start = -1;
        int count = 0;
        int len = INT_MAX;

        while (r < s.size()) {

            if (mp[s[r]] > 0) {
                count++;
            }

            mp[s[r]]--;

            while (count == t.size()) {

                if (r - l + 1 < len) {
                    start = l;
                    len = r - l + 1;
                }

                mp[s[l]]++;

                if (mp[s[l]] > 0) {
                    count--;
                }

                l++;
            }

            r++;
        }

        return (start == -1) ? "" : s.substr(start, len);
    }
};