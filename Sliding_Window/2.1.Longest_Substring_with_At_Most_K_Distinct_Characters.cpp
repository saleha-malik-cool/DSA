/*
Given a string s consisting only lowercase alphabets and an integer k. Your task is to find the length of the longest substring that contains exactly
k distinct characters.

Note : If no such substring exists, return -1. 

Examples:

Input: s = "aabacbebebe", k = 3
Output: 7
Explanation: The longest substring with exactly 3 distinct characters is "cbebebe", which includes 'c', 'b', and 'e'.

*/

//CODE:
class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // code here
        int n = s.size();
        unordered_map<char,int>mpp;
        int l =0; 
        int r =0;
        int ans = -1;
        while(r<n){
            mpp[s[r]]++;
            while(mpp.size()>k){
                mpp[s[l]]--;
                if(mpp[s[l]]==0){
                    mpp.erase(s[l]);
                }
                l++;
                
            }
            if(mpp.size()==k){
                ans= max(r-l+1,ans);
            }
            r++;
        }
        return ans;
        }
};
