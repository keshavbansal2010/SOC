#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        int c1=0,cm1=0,c0=0;
        for(int i=0;i<n;i++){
            cin >> a[i];
            if(a[i]==1) c1++;
            else if(a[i]==-1) cm1++;
            else c0++;
        }
        int m=c1+cm1,i1,i2,x;
        if(m%2!=0){
            cout << "-1" << "\n";
        }
        else{
            if(c1>=cm1){
                i1=c1;
                i2=cm1;
                x=1;
            }
            else{
                i1=cm1;
                i2=c1;
                x=-1;
            }
                int diff=(i1-i2)/2;
                vector<int> j;
                for(int i=0;i<n-1;i++){
                    if(((a[i]==x && a[i+1]==x) || (a[i]==0 && a[i+1]==x))  && j.size()<diff){
                        j.push_back(i);
                        i++;
                    }
                    
                }
                cout << (n-diff) << "\n";
                int k=0;
                for(int i=0;i<n;i++){
                    if(j.size()>k && i==j[k]){
                        cout << i+1 << " " << i+2 << "\n";
                        i++;
                        k++;
                    }
                    else{
                        cout << i+1 << " " << i+1 << "\n";
                    }
                }
        }
    }
}