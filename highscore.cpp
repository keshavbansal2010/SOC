#include <bits/stdc++.h>
using namespace std;

long long inf=1e15;
int n,m;
vector<pair<int,int>> adj[2501];
vector<long long> score(2501,-inf);
vector<tuple<int,int,int>> edges;
vector<bool> vis(2501,false);

bool canreachn(int t){
    if(t==n) return true;
    vis[t]=true;
    for(auto x: adj[t]){
        if(!vis[x.first] && canreachn(x.first)) return true;
    }
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for(int i=0;i<m;i++){
        int a,b,x;
        cin >> a >> b >> x;
        adj[a].push_back({b,x});
        edges.push_back({a,b,x});
    }
    score[1]=0;
    for(int i=0;i<n;i++){
        for(auto x:edges){
            if(score[get<0>(x)]!=-inf && score[get<1>(x)]<score[get<0>(x)]+get<2>(x))
            score[get<1>(x)]=score[get<0>(x)]+get<2>(x);
        }
    }
    for(auto x:edges){
            if(score[get<0>(x)]!=-inf && score[get<1>(x)]<score[get<0>(x)]+get<2>(x) && canreachn(get<1>(x))){
                cout << "-1" << "\n";
                return 0;
            }
        } 
    cout << score[n] << "\n";
}