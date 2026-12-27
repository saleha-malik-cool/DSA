/*
Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates)
is included in the window. If there is no such substring, return the empty string "".

The testcases will be generated such that the answer is unique.

 

Example 1:

Input: s = "ADOBECODEBANC", t = "ABC"
Output: "BANC"
Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.
*/

//CODE:
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(m > n) return "";

        vector<int> mpp(256, 0);

        for(int i = 0; i < m; i++){
            mpp[t[i]]++;
        }

        int l = 0, r = 0;
        int cnt = 0;
        int startingindex = -1;
        int ans = INT_MAX;

        while(r < n){

            if(mpp[s[r]] > 0){
                cnt++;
            }

            mpp[s[r]]--;
            r++;

            while(cnt == m){

                if(r-l < ans){
                    ans = r-l;
                    startingindex = l;
                }

                mpp[s[l]]++;

                if(mpp[s[l]] > 0){
                    cnt--;
                }

                l++;
            }
        }

        if(startingindex == -1) return "";

        return s.substr(startingindex, ans);
    }
};
