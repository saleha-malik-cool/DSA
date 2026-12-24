/*
Given a binary array nums and an integer goal, return the number of non-empty subarrays with a sum goal.

A subarray is a contiguous part of the array.

 

Example 1:

Input: nums = [1,0,1,0,1], goal = 2
Output: 4
Explanation: The 4 subarrays are bolded and underlined below:
[1,0,1,0,1]
[1,0,1,0,1]
[1,0,1,0,1]
[1,0,1,0,1]
*/

//CODE:

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        int pref = 0;
        int ans =0;
        for(int i =0; i<n; i++){
            pref+=nums[i];
            if(pref==goal){
                ans++;
            }
            if(mpp.find(pref-goal) != mpp.end()){
                ans+=mpp[pref-goal];
            }
            mpp[pref]++;
            
        }
        return ans;

    }
};
