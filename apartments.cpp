#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m,k,count=0;
    cin >> n >> m >> k;
    int ds[n],as[m];
    for(int i=0; i<n; i++){
        cin >> ds[i];
    }
    for(int i=0; i<m; i++){
        cin >> as[i];
    }
    sort(ds,ds+n);
    sort(as,as+m);
    int i=0,j=0;
    while(i<n && j<m){
        if(as[j]<ds[i]-k){
            j++;
            continue;
        }
        else if(as[j]>=ds[i]-k && as[j]<=ds[i]+k){
            count++;
            i++;
            j++;
            continue;
        }
        else{
            i++;
            continue;
        }

    }
    cout << count << "\n";
}