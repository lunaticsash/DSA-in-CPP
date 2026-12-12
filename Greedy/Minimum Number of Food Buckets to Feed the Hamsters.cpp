#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int food = 0;
        //

        for(int i = 0; i < n; i++) {

            if(hamsters[i] == 'H') {

                // Already fed by bucket on left
                if(i > 0 && hamsters[i-1] == 'B') {
                    continue;
                }

                // Prefer placing bucket on right
                if(i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    food++;
                }

                // Otherwise place on left
                else if(i-1 >= 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    food++;
                }

                else {
                    return -1;
                }
            }
        }

        return food;
    }
};