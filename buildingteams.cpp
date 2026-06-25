#include <bits/stdc++.h>
using namespace std;

vector<int> adj[100001];
int visited[100001];
bool ispossible=true;

void dfs(int n,int m){
    if(visited[n]){
        if(visited[n]!=m) ispossible=false;
        return;
    }
    visited[n]=m;
    int temp;
    if(m==1) temp=2;
    else temp=1;
    for(auto x: adj[n]){
        dfs(x,temp);
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    
    for(int i=1;i<=n;i++){
        if(!visited[i]) dfs(i,1);
    }
    if(!ispossible){
        cout << "IMPOSSIBLE" << "\n";
        return 0;
    }
    for(int i=1;i<=n;i++){
        cout << visited[i] << " ";
    }
    cout << "\n";
}