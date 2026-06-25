#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    int sum=0;
    for(int i=0;i<n;i++){
        cin >> a[i];
        sum+=a[i];
    }
    vector<bool> dp(sum+1,false);
    dp[0]=true;
    for(auto x:a){
        for(int j=sum;j>=0;j--){
            if(dp[j]==true && j+x<=sum) dp[j+x]=true;
        }
    }
    int ans=0;
    vector<int> x;
    for(int i=1;i<=sum;i++){
        if(dp[i]){
            ans++;
            x.push_back(i);
        }
    }
    cout << ans << "\n";
    for(auto k:x){
        cout << k << " ";
    }
    cout << "\n";
}