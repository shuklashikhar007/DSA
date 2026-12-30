// kafi unique question 
#include<bits/stdc++.h>
using namespace std;
int main(){
    return 0;
}
class Solution {
public:
    int memo[1<<22];
    int solve(int mask, int n, int pos, vector<int>&indeg, vector<vector<int>>&adj, vector<int>&score){
        if(mask == (1<<n)-1) return 0;
        int best = 0;
        if(memo[mask] != -1) return memo[mask];
        for(int i=0;i<n;i++){
            if(mask & (1<<i)) continue;
            if(indeg[i] != 0) continue;
            for(int ch : adj[i]){
                indeg[ch]--;
            }
            best = max(best, score[i]*pos + solve(mask | (1<<i), n, pos+1, indeg, adj, score));
            for(int ch : adj[i]){
                indeg[ch]++;
            }
        }
        return memo[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n);
        vector<int> indeg(n,0);
        memset(memo,-1,sizeof(memo));
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            indeg[v]++;
            adj[u].push_back(v);
        }
        int maxp = solve(0, n, 1, indeg, adj, score);
        return maxp;
    }
};
