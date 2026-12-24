/*
Given an array arr[] consisting of positive integers, your task is to find the length of the longest subarray that contains at most two distinct integers.

Examples:

Input: arr[] = [2, 1, 2]
Output: 3
Explanation: The entire array [2, 1, 2] contains at most two distinct integers (2 and 1). Hence, the length of the longest subarray is 3.

*/

//CODE;

class Solution {
  public:
    int totalElements(vector<int> &arr) {
      // code here
      int n = arr.size();ju
      unordered_map<int, int> hash;
      int l = 0;
      int r = 0;
      int ans = 0;
      while (r < n) {
        hash[arr[r]]++;
        r++;
        if (hash.size() > 2) {
          hash[arr[l]]--;
          if (hash[arr[l]] == 0) {
            hash.erase(arr[l]);
          }
          l++;
        }
        ans = max(ans, r - l );
      }
      return ans;
    }
};

//CODE2:
  
