#include <bits/stdc++.h>
using namespace std;

// Better time complexity code can be

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(101, false);

        for (int b : bulbs) {
            state[b] = !state[b];
        }

        vector<int> ans;
        for (int i = 1; i <= 100; ++i) {
            if (state[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};

class Solution
{
public:
    // O(2n)
    vector<int> toggleLightBulbs(vector<int> &bulbs)
    {
        int freq[101] = {0};
        int n = bulbs.size();

        // O(n)
        for (auto it : bulbs)
        {
            freq[it]++;
        }
        vector<int> ans;
        // O(n)
        for (int i = 0; i < n; i++)
        {
            if (freq[bulbs[i]] % 2 == 0)
            { // off
                continue;
            }
            else
            {
                ans.push_back(bulbs[i]);
                freq[bulbs[i]] = 0;
            }
        }

        sort(ans.begin(), ans.end()); // O(nlogn)

        return ans;
    }
};