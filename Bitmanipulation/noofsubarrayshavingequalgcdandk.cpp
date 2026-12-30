#include<bits/stdc++.h>
using namespace std;
class Sol{
    public:
    using ll = long long;
    ll solve(vector<int>&arr, int k){
        int n= arr.size();
        // dono cheeze store karli 
        // pehli value gcd dusri and 
        map<pair<int,int>,ll>prev,cur;
        ll ans = 0;
        for(int i=0;i<n;i++){
            cur.clear();
            cur[{arr[i],arr[i]}]++;
            for(auto it : prev){
                int pgcd = it.first.first;
                int pand = it.first.second;
                int pfreq = it.second;
                int g = __gcd(arr[i],pgcd);
                int nand = arr[i] & pand;
                cur[{g,nand}] += pfreq;
            }
            ans += cur[{k,k}];
            prev = cur;
        }
    }
};
int main(){
    return 0;
}