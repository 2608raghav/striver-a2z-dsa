/*
Problem: Longest Repeating Character Replacement
Platform: LeetCode
Problem Number: 424
Topic: String, Sliding Window, Two Pointers, Frequency Array

Approach:
1. Use two pointers:
      l = 0  -> Left boundary of the window
      r = 0  -> Right boundary of the window

2. Maintain a frequency array of size 26 to store
   the frequency of uppercase English characters.

3. Maintain mx to store the maximum frequency of any
   character encountered in the current expanding window.

4. Expand the window by moving the right pointer r.

   - Increment the frequency of s[r].
   - Update mx:

         mx = max(mx, mp[s[r] - 'A'])

5. Calculate the number of replacements required:

      changes = window_size - mx

      changes = (r - l + 1) - mx

   Why?
   - We keep the most frequent character unchanged.
   - All remaining characters must be replaced.

6. If changes > k:
      - The current window requires more than k replacements.
      - Decrease the frequency of s[l].
      - Move l forward by one.

7. Update the maximum window length:

      len = max(len, r - l + 1)

8. Continue until r reaches the end of the string.

9. Return len.

Important Optimization:
- We do not decrease mx when moving the left pointer.
- mx stores the maximum frequency encountered so far.
- Maintaining this historical maximum allows us to avoid
  repeatedly traversing the frequency array.

Time Complexity: O(n)
- Each character is processed at most once by r
  and once by l.

Space Complexity: O(1)
- The frequency array always contains exactly 26 entries.
*/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {

        vector<int> mp(26, 0);

        int l = 0;
        int mx = 0;
        int len = 0;

        for (int r = 0; r < s.size(); r++) {

            // Increase frequency of the current character
            mp[s[r] - 'A']++;

            // Maintain maximum frequency encountered
            mx = max(mx, mp[s[r] - 'A']);

            // Calculate replacements required
            int changes = (r - l + 1) - mx;

            // Shrink the window if replacements exceed k
            if (changes > k) {
                mp[s[l] - 'A']--;
                l++;
            }

            // Update maximum window length
            len = max(len, r - l + 1);
        }

        return len;
    }
};