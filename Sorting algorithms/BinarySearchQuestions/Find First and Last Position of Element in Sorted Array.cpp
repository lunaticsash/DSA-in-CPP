#include <bits/stdc++.h>
using namespace std;

// Time Complexity: O(log n) + O(log n) = O(log n)
class Solution {
public:

    int findFirst(vector<int>& nums, int target, int s , int e){
        int ans = -1;
        while( s <= e){
            int mid = s +(e-s)/2;
            if(target > nums[mid]){
                s = mid+1;
            }
            else if(target < nums[mid]){
                e = mid -1;
            }
            else{
                ans = mid;
                e = mid -1;
            }
        }
        return ans;
    }

    int findLast(vector<int>& nums, int target, int s , int e){
        int ans = -1;
        while( s <= e){
            int mid = s +(e-s)/2;
            if(target > nums[mid]){
                s = mid+1;
            }
            else if(target < nums[mid]){
                e = mid -1;
            }
            else{
                ans = mid;
                s = mid + 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();

        int sI = findFirst(nums, target, 0, n-1); // Going left
        int eI = findLast(nums, target, 0, n-1); // Going right

        return {sI, eI};
    }
};
