#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++){
        cin >> a[i] >> b[i];
    }
    sort(a.begin(),a.end());
    long long ans=0,time=0;
    for(int i=0;i<n;i++){
        time+=a[i];
        ans += b[i]-time;
    }
    cout << ans << "\n";
}