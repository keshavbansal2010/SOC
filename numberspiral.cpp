#include <bits/stdc++.h>
using namespace std;

long long grid(long long x,long long y){
        long long s=max(x,y),ans=0;
        if(s%2!=0) ans+= s*s -(y-1)-(s-x);
        else ans+= (s-1)*(s-1)+ 1 +(y-1)+(s-x);
        return ans;
    }

int main(){
     ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long grid(long long x,long long y);
    int t;
    cin >> t;
    while(t--){
        long long y,x;
        cin >> y >> x;
        cout << grid(x,y)<< "\n";
    }
}