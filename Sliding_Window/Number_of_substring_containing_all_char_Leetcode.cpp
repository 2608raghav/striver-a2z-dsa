/*
Problem: Number of Substrings Containing All Three Characters
Platform: LeetCode
Problem Number: 1358
Topic: Sliding Window, Hashing

Approach:
1. Maintain a sliding window using l and r.
2. Store frequencies of a, b and c in a map.
3. Expand the window by moving r.
4. When all three characters are present, count all valid
   substrings starting at l and ending at r or later.
5. Add (s.size() - r) to count.
6. Shrink the window from the left until it becomes invalid.

Time Complexity: O(n log 3) = O(n) using map
Space Complexity: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfSubstrings(string s) {

        int l = 0;
        int r = 0;

        map<char, int> mp;

        int count = 0;

        while (r < s.size()) {

            if (s[r] == 'a' || s[r] == 'b' || s[r] == 'c') {
                mp[s[r]]++;
            }

            while (mp.size() == 3) {

                count += s.size() - r;

                mp[s[l]]--;

                if (mp[s[l]] == 0) {
                    mp.erase(s[l]);
                }

                l++;
            }

            r++;
        }

        return count;
    }
};