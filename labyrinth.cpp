#include <bits/stdc++.h>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    vector<string> grid(n);
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int ax,ay,bx,by;
    for(int i=0;i<n;i++){
        cin >> grid[i];
        for(int j=0;j<m;j++){         
            if(grid[i][j]=='A'){
                ax=i;
                ay=j;
            }
            else if(grid[i][j]=='B'){
                bx=i;
                by=j;
            }
        }
    }
    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};
    char dp[]={'R','D','L','U'};

    vector<vector<tuple<int,int,char>>> parent(n,vector<tuple<int,int,char>>(m));
    queue<pair<int,int>> q;
    visited[ax][ay]=true;
    q.push({ax,ay});
    while(!q.empty()){
        int x=q.front().first;
        int y=q.front().second;
        q.pop();
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 && nx<n && ny>=0 && ny<m && !visited[nx][ny] && grid[nx][ny]!='#'){
                visited[nx][ny]=true;
                q.push({nx,ny});
                parent[nx][ny]={x,y,dp[i]};
            }
        }
    }
    if(!visited[bx][by]){
        cout << "NO" << "\n";
        return 0;
    }
    cout << "YES" << "\n";
    int tempx=bx,tempy=by;
    vector<char> ans;
    while(tempx!=ax || tempy!=ay){
        ans.push_back(get<2>(parent[tempx][tempy]));
        int tx=get<0>(parent[tempx][tempy]);
        int ty=get<1>(parent[tempx][tempy]);
        tempx=tx;
        tempy=ty;
    }
    cout << ans.size() << "\n";
    for(int i=0;i<ans.size();i++){
        cout << ans[ans.size()-1-i];
    }
    cout << "\n";

}