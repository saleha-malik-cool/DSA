/*
Given a string s, find the length of the longest substring without duplicate characters.

Example 1:

Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

*/

//CODE;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector <int> hash(256,-1);
        int n = s.size();
        int i= 0;
        int j = 0;
        int ans =0;
        while(j<n){
            if(hash[s[j]]>=i){
                i = hash[s[j]]+1;
            }
            hash[s[j]] = j;
            ans = max(ans, j-i+1);
            j++;
           
        }
        return ans;
    }
};
