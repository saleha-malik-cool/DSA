/*
Given an integer n representing number of vertices. Find out how many undirected graphs (not necessarily connected) can be constructed out of a given 
n number of vertices.

Examples:

Input: 2
Output: 2
Explanation: One graph would have both vertices connected and other not
*/

//CODE:
class Solution {
  public:
    long long count(int n) {
        // code here
        int edge = n*(n-1)/2;
        return pow(2,edge);
        
    }
};
