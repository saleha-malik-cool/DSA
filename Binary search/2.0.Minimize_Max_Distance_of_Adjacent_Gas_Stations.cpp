/*
QUESTION:

We have a horizontal number line. On that number line, we have gas stations at positions stations[0], stations[1], ..., stations[n-1]. Now, we add k more gas stations so that d, the maximum distance between adjacent gas stations is minimized. Find the smallest possible value of d. Find the answer exactly to 6 decimal places.
Note: stations sorted is in a strictly increasing order.

Examples:

Input: stations[] = [1, 2, 3, 4, 5], k = 2
Output: 1.00
Explanation: Since all gaps are already equal (1 unit each), adding extra stations in between does not
reduce the maximum distance.
*/


/*
Approach:

1. Initialize `start = 0` and `end = stations[n-1] - stations[0]` to define the search space.
2. Apply Binary Search on Answer because we need to find the minimum possible maximum distance.
3. Calculate `mid = start + (end - start) / 2.0` and pass it to the `check()` function.
4. In the `check()` function, traverse all adjacent gas stations and calculate the distance between them.
5. For each gap, calculate the number of additional stations required using `ceil(gap / mid) - 1`.
6. Add the required stations for all gaps. If the total exceeds `k`, return `false` because the guessed distance is not achievable.
7. If the total required stations are less than or equal to `k`, return `true`.
8. If `check()` returns `true`, update `end = mid` to search for a smaller possible distance.
9. Otherwise, update `start = mid` to search for a larger possible distance.
10. Repeat the binary search for 100 iterations to achieve the required precision.
11. Finally, return `end` as the minimum feasible maximum distance.

TC:** O(100 × N) = O(N)

SC:** O(1)
*/

//CODE:
class Solution {
	public:
	double minMaxDist(vector<int> &stations, int k) {
		int n = stations.size();
		double start = 0;
		double end = stations[n - 1] - stations[0];
		for (int i = 0; i<100; i++) {
			double mid = start + (end - start)/2.0;
			if (check(stations, k, mid)) {
				end = mid;
			}
			else {
				start = mid;
			}
		}
		return end;
		
	}
	bool check(vector<int> &stations, int k, double mid) {
		int n = stations.size();
		int m = 0;
		for (int i = 0; i<n - 1; i++) {
			int dif = stations[i + 1] - stations[i];
			int gap = ceil(dif/mid) - 1;
			m = m + gap;
			if (m>k) {
				return false;
			}
		}
		
		return true;
		
	}
	
};
