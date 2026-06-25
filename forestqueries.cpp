#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;
    vector<string> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    vector<tuple<int,int,int,int>> qu(q);
    for(int i=0;i<q;i++){
        cin >> get<0>(qu[i]) >> get<1>(qu[i]) >> get<2>(qu[i]) >> get<3>(qu[i]);
    }
    int sum[1001][1001]={0};
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sum[i+1][j+1]= sum[i][j+1] + sum[i+1][j] - sum[i][j];
            if(arr[i][j]=='*') sum[i+1][j+1]++;
        }
    }
    for(int i=0;i<q;i++){
        int y1=get<0>(qu[i]), x1=get<1>(qu[i]), y2=get<2>(qu[i]), x2=get<3>(qu[i]);
        int ans= sum[x2][y2]- sum[x2][y1-1]- sum[x1-1][y2] + sum[x1-1][y1-1];
        cout << ans << "\n";
    }
}