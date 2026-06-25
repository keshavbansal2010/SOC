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
        vector<int> a(n),b(n);
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++) cin >> b[i];
        int ra=0,rb=0,c1=0,c2=0;
        for(int i=0;i<n;i++){
            if(a[i]>b[i]){
                ra+=a[i];
            }
            else if(a[i]<b[i]){
                rb+=b[i];
            }
            else{
                if(a[i]==1){
                    c1++;  
                }
                else if(a[i]==-1){
                    c2++;
                }
            }
        }
        for(int i=0;i<c1;i++){
            if(ra>=rb){
                rb++;
            }
            else{
                ra++;
            }
        }
        for(int i=0;i<c2;i++){
            if(ra>=rb){
                ra--;
            }
            else{
                rb--;
            }
        }
        cout << min(ra,rb)<< "\n";
    }
}