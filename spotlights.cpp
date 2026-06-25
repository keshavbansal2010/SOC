#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1002;
int a[MAXN][MAXN]={0}, dpu[MAXN][MAXN]={0}, dpr[MAXN][MAXN]={0};
    int dpd[MAXN][MAXN]={0}, dpl[MAXN][MAXN]={0};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            dpu[i][j] = a[i][j] || dpu[i-1][j];
            dpr[i][j] = a[i][j] || dpr[i][j-1];
            if(a[i][j]==0){
                if(dpu[i-1][j]) ans+=1;
                if(dpr[i][j-1]) ans+=1;
            }
        }
    }
    for(int i=n;i>0;i--){
        for(int j=m;j>0;j--){
            dpd[i][j] = a[i][j] || dpd[i+1][j];
            dpl[i][j] = a[i][j] || dpl[i][j+1];
            if(a[i][j]==0){
                if(dpd[i+1][j]) ans+=1;
                if(dpl[i][j+1]) ans+=1;
            }
        }
    }
    cout << ans << "\n";
}
