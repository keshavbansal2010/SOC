#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<tuple<int,int,int>> p;
    vector<int> ends;
    for(int i=0;i<n;i++){
        int x,y,z;
        cin >> x >> y >> z;
        p.push_back({y,x,z}); 
        ends.push_back(y);
    }
    sort(p.begin(),p.end());
    sort(ends.begin(),ends.end());
    vector<long long> dp(n+1);
    for(int i=1;i<=n;i++){
        auto it = lower_bound(ends.begin(),ends.end(),get<1>(p[i-1]));
        dp[i]=max(dp[i-1],get<2>(p[i-1])+dp[it-ends.begin()]);
    }
    cout << dp[n] << "\n";
}