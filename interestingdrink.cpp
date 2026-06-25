#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n;
    vector<int> s(n);
    for(int i=0;i<n;i++){
        cin >> s[i];
    }
    cin >> q;
    vector<int> c(q);
    for(int i=0;i<q;i++){
        cin >> c[i];
    }
    sort(s.begin(),s.end());
    for(int i=0;i<q;i++){
        int ans=0;
        int a=0,b=n-1;
        while(a<=b){
            int k=(a+b)/2;
            if(s[k]>c[i]) b=k-1;
            else{
                ans=k+1;
                a=k+1;
            }
        }
        cout << ans << "\n";
    }
}