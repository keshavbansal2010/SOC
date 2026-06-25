#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n,x;
        cin >> n >> x;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        int ans=1;
        set<int> d;
        for(int i=0;i<n;i++){
            if(x%a[i]==0){
                    if(d.count(a[i])){
                        ans++;
                        d.clear();
                    }
                for(auto y: d){
                    if(y%a[i]==0){
                        int k=y/a[i];
                        if(k!=0 && x%k==0){
                            d.insert(k);
                        }
                    }
                }
                d.insert(x/a[i]);
            }
        }
        cout << ans << "\n";
    }
}