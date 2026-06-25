#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    vector<pair<int,int>> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i].second >> arr[i].first;
    }
    sort(arr.begin(),arr.end());
    int ans=0;
    vector<int> freetime(k,0);
    for(int i=0;i<n;i++){
        auto p=upper_bound(freetime.begin(),freetime.end(),arr[i].second);
        if(p!=freetime.begin()){
            ans++;
            freetime.erase(p-1);
            freetime.push_back(arr[i].first);
        }
    }
    cout << ans << "\n";
}