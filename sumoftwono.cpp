#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        string s;
        cin >> s;
        int n = s.size();
        int a[n],b[n];
        int c=0,f=0,e=0;
        for(int j=0;j<n;j++){
            int d = s[j] - '0';
            if(d%2==0){
                a[j]=d/2;
                b[j]=d/2;
            }
            else{
                if(c%2==0){
                    a[j]= (d+1)/2;
                    b[j]= (d-1)/2;
                    c++;
                }
                else{
                    a[j]= (d-1)/2;
                    b[j]= (d+1)/2;
                    c++;
                }
            }
            f= a[j] + 10*f;
            e= b[j] + 10*e;
        }
        cout << f << " " << e << "\n";
    }
}