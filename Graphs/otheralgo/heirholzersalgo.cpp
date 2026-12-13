#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void dfs(int node, unordered_map<int, vector<int>>&adj,
             unordered_map<int, int>&out, vector<int>&path) {
        while(out[node] > 0){
            int idx = out[node] - 1;
            int nei = adj[node][idx];
            out[node]--;
            dfs(nei,adj,out,path);
        }
        path.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
    // badi values handle karne ke liye ham map use karenge 
    // since array mai bahut large values store nahi ho payegi 
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indeg, outdeg;
        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];
            adj[u].push_back(v);
            indeg[v]++;
            outdeg[u]++;
        }
        int stnode = pairs[0][0];
        for(auto &it : outdeg){
            int node = it.first;
            if(outdeg[node] - indeg[node] == 1){
                stnode = node;
                break;
            }
        }
        vector<int>path;
        dfs(stnode,adj,outdeg,path);
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=0;i+1<path.size();i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};
int main(){
    return 0;
}