#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    using ll = long long;
    ll countAND(vector<int>& arr, int k) {
        int n = arr.size();
        map<int,ll> prev, cur;
        ll ans = 0;
        for(int i = 0; i < n; i++){
            cur.clear();
            cur[arr[i]]++;
            for(auto it : prev){
                int x = it.first;
                int cnt = it.second;
                // bas operation change hoga yaha
                cur[x | arr[i]] += cnt;
            }
            ans += cur[k];
            prev = cur;
        }
        return ans;
    }
};
int main(){

    return 0;
}
