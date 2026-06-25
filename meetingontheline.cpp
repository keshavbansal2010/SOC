#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<double> x(n),t(n);
        for(int i=0;i<n;i++) cin >> x[i];
        for(int i=0;i<n;i++) cin >> t[i];
        double lo=0,hi=1e9,ans;
        for(int i=0;i<100;i++){
            double k = (lo+hi)/2;
            double l=-1e9,r=1e9;
            for(int j=0;j<n;j++){
                l= max(l,(x[j]-k+t[j]));
                r= min(r,(x[j]+k-t[j]));
            }
            if(l<=r){
                ans = (l+r)/2;
                hi = k;
            }
            else lo=k;
        }
        cout << fixed << setprecision(10) << ans << "\n";
    }
}