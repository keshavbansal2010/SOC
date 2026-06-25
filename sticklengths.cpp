#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    sort(a.begin(),a.end());
    long long median,ans=0;
    if(n%2!=0) median=a[(n-1)/2];
    else median = (a[n/2]+a[n/2 -1])/2;
    for(int i=0;i<n;i++){
        if(a[i]>median) ans+= a[i]-median;
        else ans+= median - a[i];
    }
    cout << ans << "\n";
}