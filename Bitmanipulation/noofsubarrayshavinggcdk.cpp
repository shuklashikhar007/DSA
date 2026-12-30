// optimal tarika to find how many subarrays have gcd K
#include<bits/stdc++.h>
using namespace std;
class Sol{
    int noofsub(vector<int>&arr, int k){
        int n = arr.size();
        int ans = 0;
        map<int,int>prev,cur;
        for(int i=0;i<n;i++){
            cur.clear();
            cur[arr[i]]++; // wo wala case jab single element ki subarray hai
            for(auto it : prev){
                int prevele = it.first;
                int prevfre = it.second;
                cur[__gcd(arr[i],prevele)] += prevfre;
            }
            ans += cur[k];
            prev = cur;
        }
        return ans; // no of subarrays having gcd k
    }
};
int main(){
    
    return 0;
}