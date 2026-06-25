#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x,count=0;
    cin >> n >> x;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    sort(arr,arr+n);
    int j=0;
    for(int i=n-1; i>=0; i--){
        if(i==j){
            count++;
            break;
        }
        else if(i<j) break;
        else if(arr[i]+arr[j]<=x){
            j++;
        }
        count++;
    }
    cout << count << "\n";
}