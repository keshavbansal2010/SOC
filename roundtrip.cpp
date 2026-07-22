#include <bits/stdc++.h>
using namespace std;

vector<int> adj[100001];
vector<bool> visited(100001);
vector<int> parent(100001);
bool cyclefound=false;
int cyclept;


void dfs(int n,int p){
    visited[n]=true;
    for(auto x:adj[n]){
        if(cyclefound) break;
        if(x==p) continue;
        if(visited[x]){
            parent[x]=n;
            cyclefound=true;
            cyclept=x;
            return;
        }
        else{
            parent[x]=n;
            dfs(x,n);
        }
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
        if(cyclefound) break;
        if(!visited[i]){
            dfs(i,0);
        }
    }
    if(!cyclefound){
        cout << "IMPOSSIBLE" << "\n";
        return 0;
    }
    vector<int> ans;
    ans.push_back(cyclept);
    int temp=parent[cyclept];
    while(temp!=cyclept){
        ans.push_back(temp);
        temp=parent[temp];
    }
    ans.push_back(cyclept);
    int s=ans.size();
    cout << s << "\n";
    for(int i=0;i<s;i++){
        cout << ans[s-1-i] << " ";
    }
    cout << "\n";

}