#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n=s.size();
    vector<char> a(n+2);
    a[0]='0';
    a[n+1]='0';
    for(int i=1;i<=n;i++){
        a[i]=s[i-1];
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        if(a[i]=='1'){
            if(a[i-1]=='0' and a[i+1]=='0') ans+=1;
            else if(a[i-1]=='1' and a[i+1]=='0') ans+=2;
        }
    }
    cout << ans << "\n";
}