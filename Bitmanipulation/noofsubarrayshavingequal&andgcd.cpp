#include<bits/stdc++.h>
using namespace std;
int gcd(int a, int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
class sol{
    public:
    int find(vector<int>&a){
        int n = a.size();
        int ans = 0;
        map<pair<int,int>,int>prev,cur; 
        // har ek index pe 
        // {{gcd,and},freq}-> kitni subarray hai jo is index par end hoti hai jinka gcd g hai and and hai aur freq k hai
        for(int i=0;i<n;i++){
            cur.clear();// ye jyada memory effecient hota hai
            cur[{a[i],a[i]}]++; // single element subarray
            for(auto it : prev){
                int prevgcd = it.first.first;
                int prevand = it.first.second;
                int prevfreq = it.second;

                int ngcd = __gcd(a[i],prevgcd);
                int nand = a[i] & prevand;

                cur[{ngcd,nand}] += prevfreq;
            }
            for(auto it : cur){
                if(it.first.first == it.first.second) ans += it.second;
            }
            prev = cur; // current index ki states ko next index ke liye store karna
        }
        return ans;
    }
};
int main(){
    return 0;
}