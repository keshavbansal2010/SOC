#include <bits/stdc++.h>
using namespace std;

int n,m;
long long inf=1e15;
vector<tuple<int,int,int>> edges(m);
vector<int> parent(n+1);
vector<int> dist(n+1,inf);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for(int i=0;i<m;i++){
        int a,b,c;
        cin >> a >> b >> c;
        edges[i]={a,b,c};
    }
    dist[1]=0;
    for(int i=0;i<n-1;i++){
        for(auto e:edges){
            int a=get<0>(e),b=get<1>(e),x=get<2>(e);
            if(dist[a]!=inf && dist[b]>dist[a]+x){
                dist[b]=dist[a]+x;
                parent[b]=a;
            }
        }
    }
    int start;
    bool negativecycle=false;

    for(auto e:edges){
            int a=get<0>(e),b=get<1>(e),x=get<2>(e);
            if(dist[a]!=inf && dist[b]>dist[a]+x){
                negativecycle=true;
                start=a;
            }
        }
    
}