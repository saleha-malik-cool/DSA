/*
Given a string s consisting only of characters a, b and c.

Return the number of substrings containing at least one occurrence of all these characters a, b and c.

Example 1:

Input: s = "abcabc"
Output: 10
Explanation: The substrings containing at least one occurrence of the characters a, b and c are "abc", "abca", "abcab", "abcabc", "bca", "bcab", "bcabc", 
"cab", "cabc" and "abc" (again). 
*/

//CODE;

class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int l =0; 
        int ans = 0;
        int count =0;
        vector<int>freq(3,0);

        for(int r=0; r<n; r++){
            freq[s[r] - 'a']++;
            
            while(freq[0] > 0 && freq[1] >0 && freq[2]>0){
                freq[s[l] - 'a']--;
                l++;
                ans+=n-r;
            }

        }
        return ans;
    }
};
