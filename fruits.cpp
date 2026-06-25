#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> p(n);
    for(int i=0;i<n;i++) cin >> p[i];
    map<string,int> mp;
    for(int i=0;i<m;i++){
        string s;
        cin >> s;
        if(mp.count(s)){
            mp[s]++;
        }
        else{
            mp[s]=1;
        }
    }
    vector<int> freq;
    for(auto m: mp){
        freq.push_back(m.second);
    }
    sort(p.begin(),p.end());
    sort(freq.begin(),freq.end());
    int min=0,max=0;
    int size = freq.size();
    for(int i=0;i<size;i++){
        min += freq[size-1-i]*p[i];
        max += freq[size-1-i]*p[n-i-1];
    }
    cout << min << " " << max << "\n";

}