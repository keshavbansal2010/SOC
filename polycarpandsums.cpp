#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int arr[7];
        for(int j=0;j<7;j++){
            cin >> arr[j];
        }
        int a,b,c;
        a = arr[0];
        b = arr[1];
        c = arr[6] -a -b;
        cout << a << " " << b << " " << c << "\n";
    }
}