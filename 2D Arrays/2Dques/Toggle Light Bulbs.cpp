#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // O(2n)
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101] = {0};
        int n = bulbs.size();

        //O(n)
        for(auto it : bulbs){
            freq[it]++;
        }
        vector<int> ans;
        //O(n)
        for(int i = 0 ; i < n ; i++){
            if(freq[bulbs[i]] % 2 == 0){ //off
                continue;
            }
            else{
                ans.push_back(bulbs[i]);
                freq[bulbs[i]] = 0;
            }
        }

        sort(ans.begin(), ans.end()); // O(nlogn)

        return ans;

        
    }
};