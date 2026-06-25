#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<long long> t(n);
    long long sum=0,m=0;
    for(int i=0;i<n;i++){
        cin >> t[i];
        sum+=t[i];
        m=max(m,t[i]);
    }
    long long ans=max(sum,2*m);
    cout << ans << "\n";
}