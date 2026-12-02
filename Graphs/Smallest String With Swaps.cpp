#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

//TC: \(O(N + E + N\log N)\)

// SC: \(O(N + E)\)
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        // Step 1: Build Graph
        int n = s.length();
        vector<int> adj[n];

        for(int i = 0; i < pairs.size(); i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Step 2: Visited array
        vector<int> vis(n, 0);

        // Step 3: Find Connected Components
        for(int i = 0; i < n; i++) {

            if(vis[i] == 1) continue;

            vector<char> chars;
            vector<int> indices;

            queue<int> q;
            q.push(i);
            vis[i] = 1;

            // BFS
            while(!q.empty()) {

                int node = q.front();
                q.pop();

                indices.push_back(node);
                chars.push_back(s[node]);

                for(int j = 0; j < adj[node].size(); j++) {

                    int neighbour = adj[node][j];

                    if(vis[neighbour] == 0) {
                        vis[neighbour] = 1;
                        q.push(neighbour);
                    }
                }
            }

            // Step 4: Sort indices and characters
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            // Step 5: Place smallest characters at smallest indices
            for(int j = 0; j < indices.size(); j++) {
                s[indices[j]] = chars[j];
            }
        }

        return s;
    }
};