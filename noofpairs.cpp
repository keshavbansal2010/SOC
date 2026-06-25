#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int n,l,r;
        cin >> n >> l >> r;
        vector<int> arr(n);
        for(int j=0; j<n;j++){
            cin >> arr[j];
        }
        sort(arr.begin(),arr.end());
        long long count=0;
        for(int j=0;j<n;j++){
            auto left = lower_bound(arr.begin()+j+1,arr.end(),(l-arr[j]));
            auto right = upper_bound(arr.begin()+j+1,arr.end(),(r-arr[j]));
            count += right-left;
        }
        cout << count << "\n";
    }
}