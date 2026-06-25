#include <bits/stdc++.h>
using namespace std;

vector<int> adj[100001];
bool visited[100001];

void dfs(int n){
    if(visited[n]) return;
    visited[n]=true;
    for(auto x: adj[n]){
        dfs(x);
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
    int comp=0;
    vector<int> startnode;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            comp++;
            startnode.push_back(i);
            dfs(i);
        }
    }

    cout << (comp-1) << "\n";
    for(int i=0;i<comp-1;i++){
        cout << startnode[i] << " " << startnode[i+1] << "\n";
    }

}