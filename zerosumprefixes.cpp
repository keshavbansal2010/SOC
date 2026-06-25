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
        vector<int> a(n),c0;
        vector<long long> ps(n); 
        long long sum=0,ans=0;
        for(int i=0;i<n;i++){
            cin >> a[i];
            if(a[i]==0) c0.push_back(i);
            sum+=a[i];
            ps[i]=sum;
        }
        if(c0.size()==0){
            for(int i=0;i<n;i++){
            if(ps[i]==0) ans++;
            }
        }
        else{
            for(int i=0;i<c0[0];i++){
            if(ps[i]==0) ans++;
            }
        }
        for(int i=0;i<c0.size();i++){
            map<long long,int> freq;
            int maxfreq=0;
            if(i==c0.size()-1){
                for(int j=c0[i];j<n;j++){
                freq[ps[j]]++;
                maxfreq=max(maxfreq,freq[ps[j]]);
            }
            ans+=maxfreq;
            }
            else{
                for(int j=c0[i];j<c0[i+1];j++){
                    freq[ps[j]]++;
                    maxfreq=max(maxfreq,freq[ps[j]]);
                }
                ans+=maxfreq;
            }
        }
        cout << ans << "\n";
    }
}