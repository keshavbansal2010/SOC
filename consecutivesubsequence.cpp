#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i].first;
        arr[i].second = i+1;
    }
    sort(arr.begin(),arr.end());
    arr.erase(
        unique(arr.begin(), arr.end(),
            [](const pair<int,int>& a, const pair<int,int>& b){
                return a.first == b.first;
            }),
        arr.end()
    );
    int i=0;
    int min=0,max=0,len=0;
    while(i<n){
        int j=i;
        while(j<n-1 && arr[j+1].first==(arr[j].first+1) && arr[j+1].second>arr[j].second) j++;
        if(j-i+1 > len){
            min=i;
            max=j;
            len = j-i+1;
        }
        i=j+1;
    }
    cout << len << "\n";
    for(int j=min;j<=max;j++){
        cout << arr[j].second << " ";
    }
    cout << "\n";
}