#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    vector<pair<int,int>> qu(q);
    for(int i=0;i<q;i++){
        cin >> qu[i].first >> qu[i].second;
    }
    vector<long long> csum(n+1);
    csum[0]=0;
    long long sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        csum[i+1]=sum;
    }
    for(int i=0;i<q;i++){
        long long ans = (csum[qu[i].second]-csum[qu[i].first-1]);
        cout << ans << "\n";
    }
}