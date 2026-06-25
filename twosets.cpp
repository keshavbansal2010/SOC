#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n%4==1 || n%4==2){
        cout << "NO" << "\n";
        return 0;
    }
    cout << "YES" << "\n";
    if(n%4==0){
        cout<< n/2 << "\n";
        for(int i=1;i<=n;i++){
            if(i%4==0 || i%4==1) cout << i << " ";
        }
        cout << "\n" << n/2 << "\n";
        for(int i=1;i<=n;i++){
            if(i%4==2 || i%4==3) cout << i << " ";
        }
        cout << "\n";
    }
    else{
        cout<< (n+1)/2 << "\n" << "1 2 ";
        for(int i=4;i<=n;i++){
            if(i%4==0 || i%4==3) cout << i << " ";
        }
        cout << "\n" << (n-1)/2 << "\n" << "3 ";
        for(int i=4;i<=n;i++){
            if(i%4==2 || i%4==1) cout << i << " ";
        }
        cout << "\n";
    }
}