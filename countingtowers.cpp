#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,mod=1e9+7;
    cin >> t;
    vector<int> arr(t);
    int maxn=0;
    for(int i=0;i<t;i++){
        cin >> arr[i];
        maxn=max(maxn,arr[i]);
    }
    vector<long long> a(maxn+1),b(maxn+1);
    a[1]=1,b[1]=1;
    for(int i=2;i<=maxn;i++){
        a[i]= (4*a[i-1] + b[i-1])%mod;
        b[i]= (2*b[i-1] + a[i-1])%mod;
    }
    for(int i=0;i<t;i++){
        cout << (a[arr[i]]+b[arr[i]])%mod << "\n";
    }
}