#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n%2==0){
            for(int i=0;i<n-2;i++) cout << "3";
            cout << "66" << "\n";
        }
        else if(n%2!=0 && n!=1 && n!=3){
            for(int i=0;i<n-5;i++) cout << "3";
            cout << "36366" << "\n";
        }
        else cout << "-1" << "\n";
    }
}