#include <bits/stdc++.h>
using namespace std;

int n,m;
vector<string> grid;
bool visited[1001][1001];

int dx[]={0,1,0,-1};
int dy[]={1,0,-1,0};

void dfs(int x,int y){
    visited[x][y]=true;
    for(int i=0;i<4;i++){
        int nx,ny;
        nx= x +dx[i];
        ny= y+dy[i];
        if(nx>0 && nx<=n && ny>0 && ny<=m && !visited[nx][ny] && grid[nx-1][ny-1]=='.'){
            dfs(nx,ny);
        }
    }
}

int main(){
    cin >> n >> m;
    grid.resize(n);
    for(int i=0;i<n;i++){
        cin >> grid[i];
    }
    int rooms=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(!visited[i][j] && grid[i-1][j-1]=='.'){
                rooms++;
                dfs(i,j);
            }
        }
    }
    cout << rooms << "\n";
}