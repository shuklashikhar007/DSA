// aur jyada optmized
// kafi unique question 
#include<bits/stdc++.h>
using namespace std;
int main(){
    return 0;
}
class Solution {
public:
    int memo[1<<22];
    int solve(int mask, int n, vector<int>&pre, vector<int>&score){
        if(mask == (1<<n)-1) return 0;
        if(memo[mask] != -1) return memo[mask];
        int best = 0;
        int pos = __builtin_popcount(mask) + 1;
        for(int i=0;i<n;i++){
            if(mask & (1<<i)) continue;
            if((pre[i] & mask) != pre[i]) continue;
            best = max(best, score[i]*pos + solve(mask | (1<<i), n, pre, score));
        }
        return memo[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n,0);
        memset(memo,-1,sizeof(memo));
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            pre[v] |= (1<<u);
        }
        return solve(0,n,pre,score);
    }
};
