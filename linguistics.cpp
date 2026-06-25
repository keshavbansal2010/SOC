#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int a,b,c,d;
        cin >> a >> b >> c >> d;
        string s;
        cin >> s;
        int n = s.size();

        vector<pair<int,int>> evenalt,oddalt;
        int i=0;
        while(i<n-1){
            int j=i;
            while(s[j]!=s[j+1]){
                j++
            }
            if((j-i)%2==0) oddalt.push_back({i,j});
            else evenalt.push_back({i,j});
            i=j+1;
        }
        if(int i=0; i<evenalt.size();i++){
            if(s[evenalt[i].first]=='A'){
                
            }
        }
    }
}