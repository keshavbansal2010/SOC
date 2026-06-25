#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<long long,long long>> a(n);
        vector<long long> csum(n+1,0);
        for(int i=0;i<n;i++){
            cin>> a[i].first;
        }
        for(int i=0;i<n;i++){
            cin>> a[i].second;
        }
        sort(a.begin(),a.end());
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i].second;
            csum[i]=sum;
        }
        long long minval=csum[n-1];
        for(int i=0;i<n;i++){
            if(a[i].first>=(csum[n-1]-csum[i])){
                minval= min(a[i].first,minval);
            }
            else minval= min((csum[n-1]-csum[i]),minval);
        }
        cout << minval << "\n";
    }
}