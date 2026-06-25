#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> x(n);
    for(int i=0;i<n;i++) cin >> x[i];
    int i=0,j=0,sum=0,maxsum=0;
    while(j<n-1){
        if(x[i]<0) i++;
        j=i;
        sum=0;
        while(sum>=0 && j<=n-1){
            sum+=x[j];
            maxsum=max(maxsum,sum);
            j++;
        }
        i=j;
    }
    cout << maxsum << "\n";
}