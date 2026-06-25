#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n = s.length();
    int m;
    cin >> m;
    vector<pair<int,int>> q(m);
    for(int i=0; i<m; i++){
        cin >> q[i].first >> q[i].second;
    }
    vector<int> arr(n);
    int sum=0;
    for(int i=0;i<n;i++){
        arr[i]=sum;
        if(s[i]==s[i+1]) sum+=1;
    }
    for(int i=0; i<m; i++){
        int a = q[i].first, b = q[i].second;
        int ans= arr[b-1] - arr[a-1];
        cout << ans << "\n";
    }
}