/*
Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

 

Example 1:

Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

*/

//APPROACH 1
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        queue <int> q;
        int n = nums.size();
        int i =0;
        int j =0;
        int ans = 0;
        while(j<n){
            
             if(nums[j] == 0) {
                q.push(j);
            }

            if(q.size() > k) {
                i = q.front() +1 ;
                q.pop();
            }

             ans = max(ans, j-i+1);
            j++;

        }
        return ans;
        
    }
};

//APPROACH 2:

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int i =0;
        int j =0;
        int m = 0;
        int ans = 0;
        while(j<n){
            
             if(nums[j] == 0) {
               m++;
            }

            while(m>k){
            if(nums[i] == 0) {
                m--;
            }
            i++;
                       
            }

             ans = max(ans, j-i+1);
            j++;

        }
        return ans;
        
    }
};

