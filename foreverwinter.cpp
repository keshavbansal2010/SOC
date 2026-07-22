#include <bits/stdc++.h>
using namespace std;



int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<int> adj[201];
        for(int i=0;i<m;i++){
            int a,b;
            cin >> a >> b;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        map<int,int> freq;
        for(int i=1;i<=n;i++){
            freq[adj[i].size()]++;
        }
        int x,y;
        bool xfound=false;
        for(auto i:freq){
            if(i.second==1){
                x=i.first;
                xfound=true;
                break;
            }
        }
        if(xfound){
            for(auto i:freq){
                if(i.first!=1 && i.first!=x){
                    y=i.first;
                    break;
                }
            }
        }
        else{
            for(auto i:freq){
                if(i.first!=1){
                    y=i.first;
                    x=y;
                    break;
                }
            }
        }
        cout << x << " " << (y-1) <<"\n";
    }
}