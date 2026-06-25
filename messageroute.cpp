#include <bits/stdc++.h>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    vector<int> adj[n+1];
    bool visited[n+1]={false};
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> parent(n+1);
    queue<int> q;
    q.push(1);
    visited[1]=true;
    while(!q.empty()){
        int s=q.front();
        q.pop();
        for(auto x:adj[s]){
            if(!visited[x]){
                visited[x]=true;
                parent[x]=s;
                q.push(x);
            }
        }
    }
    if(!visited[n]){
        cout << "IMPOSSIBLE" << "\n";
        return 0;
    }
    int temp=n;
    vector<int> ans;
    ans.push_back(n);
    while(temp!=1){
        ans.push_back(parent[temp]);
        temp=parent[temp];
    }
    cout << ans.size() << "\n";
    for(int i=0;i<ans.size();i++){
        cout << ans[ans.size()-1-i] << " ";
    }
    cout << "\n";
}