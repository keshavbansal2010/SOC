#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,p;
        cin >> n >> p;
        int k= (5+sqrt(25 + 8*p))/2;
        int edges= 2*n +p;
        for(int i=1;i<=k;i++){
            for(int j=i+1;j<=n;j++){
                if(edges){
                    cout << i << " " << j << "\n";
                    edges--;
                }
            }
        }
    }
}