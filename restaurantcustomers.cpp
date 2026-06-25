#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> c;
    for(int i=0;i<n;i++){
        int a,b;
        cin >> a >> b;
        c.push_back({a,1});
        c.push_back({b,-1});
    }
    int cus=0,ans=0;
    sort(c.begin(),c.end());
    for(auto x: c){
        cus+=x.second;
        ans=max(ans,cus);
    }
    cout << ans << "\n";
}