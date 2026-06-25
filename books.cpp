#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,t;
    cin >> n >> t;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int l=0,sum=0,best=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        while(sum>t){
            sum-=arr[l];
            l++;
        }
        best = max(best,i-l+1);
    }
    cout << best << "\n";
}