#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<long long> ans(n+1,0);
    ans[0]=1;
    long long mod = 1000000007;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=6;j++){
            if(j<=i){
                ans[i]+=ans[i-j]%mod;
            }
        }
    }
    cout << ans[n]% mod << "\n";
}