#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int pivot(vector<int>& nums, int s, int e) {
        while (s < e) {
            int mid = s + (e - s) / 2;
            if (nums[mid] > nums[e]) { // 1st Line Note nums[e]
                s = mid + 1;
            }
            else if(nums[mid] == nums[e]){ //IMP STEP : Handle Duplicates
                e--;
            }
             else { // 2nd line
                e = mid;
            }
        }
        return s;
    }
    int findMin(vector<int>& nums) {
        if (nums[0] < nums[nums.size() - 1])
            return nums[0];

        return nums[pivot(nums, 0, nums.size() - 1)];
    }
};