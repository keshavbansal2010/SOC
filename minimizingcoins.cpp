#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin >> n >> x;
    vector<int> coins(n);
    for(int i=0;i<n;i++) cin >> coins[i];
    vector<int> ans(x+1);
    ans[0]=0;
    for(int i=1;i<=x;i++){
        int best= 1e9;
        for(auto c: coins){
            if(c<=i){
                best= min(best,1+ ans[i-c]);
            }
        }
        ans[i]=best;
    }
    if(ans[x]==1e9) cout << "-1" << "\n";
    else cout << ans[x] << "\n";
}