#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n,t;
    cin >> n >> t;
    long long arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    long long a=1, b=1e18;
    while(a<b){
        long long k = a + (b-a)/2;
        long long sum=0;
        for(int j=0;j<n;j++){
        sum += k/arr[j];
        if(sum>=t) break;
        }
        if(sum<t){
            a = k+1;
            continue;
        }
        else{
            b=k;
        }
    }
    cout << a << "\n";
}