#include<bits/stdc++.h>
using namespace std;
class Sol{
    public:
    int allpossiblesubarrayxor(vector<int>&arr){
        // vector<int>arr; // -> suppose ye input array hai yaha par
        int n = arr.size();
        set<int>res,cur;
        for(int i=0;i<n;i++){
            set<int>next;
            next.insert(arr[i]);
            for(int x : cur){
                next.insert(arr[i] & x);
            }
            res.insert(next.begin(),next.end());
            cur = next;
        }
        return res.size();
    }
    // nayi learning direct class ke andar loop nahi likha jata hai
};
int main(){
    
    return 0;
}