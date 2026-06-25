#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int n,m,k,ans=0;
        cin >> n >> m >> k;
        if(k==1) ans=1;
        else if(m>n){
            if(k==2) ans=(n + (m-n)/n);
            else if(k==3) ans=(m - (n + (m-n)/n));
            else ans=0;
        }
        else{
            if(k==2) ans=m;
            else if(k==3) ans=0;
            else ans=0;
        }
        cout << ans << "\n";
        }
}