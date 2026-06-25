#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        int n=max(a,b);
        int m=min(a,b);
        if(n<=2*m){
            if((2*m-n)%3==0){
                cout << "YES" << "\n";
            }
            else cout << "NO" << "\n";
        }
        else cout << "NO" << "\n";
    }
}