#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,q;
    cin >> n >> q;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    vector<pair<int,int>> query(q);
    for(int i=0;i<q;i++){
        cin >> query[i].first >> query[i].second;
    }
    vector<int> freq(n);
    vector<int> diff(n+1,0);
    for(int i=0;i<q;i++){
        diff[query[i].first-1]++;
        diff[query[i].second]--;
    }
    freq[0]=diff[0];
    for(int i=1;i<n;i++){
        freq[i]=freq[i-1]+ diff[i];
    }
    sort(freq.begin(),freq.end());
    sort(arr.begin(),arr.end());
    long long sum=0;
    for(int i=0;i<n;i++){
        sum += 1LL*freq[i]*arr[i];
    }
    cout << sum << "\n";
}