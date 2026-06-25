#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n=s.size(),ans=1,maxrep=1;
    for(int i=0;i<n-1;i++){
        if(s[i+1]==s[i]){
            ans++;
        }
        else ans=1;
        maxrep=max(maxrep,ans);
    }
    cout << maxrep << "\n";
}