#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    char grid[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin >> grid[i][j];
        }
    }
    int ans[n+1][n+1]={};
    ans[1][1]=1;
    int mod =1e9+7;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 && j==0){
                if(grid[0][0]=='.') continue;
                else{
                    ans[1][1]=0;
                    continue;
                }
            }
            else if(grid[i][j]=='*') ans[i+1][j+1]=0;
            else{
                ans[i+1][j+1]=(ans[i][j+1]+ans[i+1][j])%mod;
            }
        }
    }
    cout << ans[n][n]%mod << "\n";
}