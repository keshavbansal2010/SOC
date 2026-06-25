#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin >> n >> x;
    vector<pair<int,int>> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin >> a[i].first; 
        b[i]=a[i].first;
        a[i].second=i+1;
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    for(int i=0;i<n;i++){
        auto it=lower_bound(b.begin(),b.end(),x-b[i]);
        if(b[it-b.begin()]==x-a[i].first && it!=b.begin()+i){
            cout << a[i].second << " " << a[it-b.begin()].second << "\n";
            return 0;
        }
    }
    cout << "IMPOSSIBLE" << "\n";
}