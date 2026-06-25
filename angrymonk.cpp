#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,k;
        cin >> n >> k;
        vector<int> l(k);
        for(int i=0;i<k;i++) cin >> l[i];
        sort(l.begin(),l.end());
        long long ans=0;
        for(int i=0;i<k-1;i++){
            ans += 1+ 2*(l[i]-1);
        }
        cout << ans << "\n";
    }
}