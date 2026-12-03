#include <bits/stdc++.h>
using namespace std;

// O(NLOGN)
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        for(int i = 0; i < numbers.size(); i++) {

            int rem = target - numbers[i];

            int s = i + 1;
            int e = numbers.size() - 1;

            while(s <= e) {

                int mid = s + (e-s)/2;

                if(numbers[mid] == rem) {
                    return {i+1, mid+1};
                }
                else if(numbers[mid] > rem) {
                    e = mid - 1;
                }
                else {
                    s = mid + 1;
                }
            }
        }

        return {};
    }
};

//O(N)

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0;
        int j = numbers.size()-1;

        while( i <= j){
            if(numbers[i] + numbers[j] == target){
                return {i+1, j+1};
            }
            else if(numbers[i] +  numbers[j] > target){
                j--;
            }
            else{
                i++;
            }
        }

        return {};
    }
};