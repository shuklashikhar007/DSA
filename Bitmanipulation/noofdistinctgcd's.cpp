#include<bits/stdc++.h>
using namespace std;
class Sol {
public:
    vector<int> arr;
    int solve() {
        int n = arr.size();
        set<int> prev, result;
        for(int i = 0; i < n; i++){
            set<int> cur;
            cur.insert(arr[i]);
            for(int x : prev){
                cur.insert(__gcd(x, arr[i]));
            }
            result.insert(cur.begin(), cur.end());
            prev = cur;
        }
        return result.size();
    }
};
int main(){
    return 0;
}