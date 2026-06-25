#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,k;
    cin >> n >> k;
    vector<int> a(n);
    map<long long,int> freq;
    vector<long long> keys;
    for(int i=0;i<n;i++) cin >> a[i];
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++) freq[a[i]]++;
    for(auto x: freq){
        keys.push_back(x.first);
    }
    long long moves=0;
    if(freq.size()==1){
        cout << "0" << "\n";
        return 0;
    }
    while(moves<k && freq.size()>1){
        int s=freq.size();
        if(freq[keys[0]]*(keys[1]-keys[0])>freq[keys[s-1]]*(keys[s-1]-keys[s-2])){
            if(moves+freq[keys[s-1]]*(keys[s-1]-keys[s-2])<=k){
                moves+=freq[keys[s-1]]*(keys[s-1]-keys[s-2]);
                freq[keys[s-2]]+=freq[keys[s-1]];
                freq.erase(keys[s-1]);
                keys.pop_back();
            }
            else break;
        }
        else if(freq[keys[0]]*(keys[1]-keys[0])<freq[keys[s-1]]*(keys[s-1]-keys[s-2])){
            if(moves+freq[keys[0]]*(keys[1]-keys[0])<=k){
                moves+=freq[keys[0]]*(keys[1]-keys[0]);
                freq[keys[1]]+=freq[keys[0]];
                freq.erase(keys[0]);
                keys.erase(keys.begin());
            }
            else break;
        }
        else{
            if(freq[keys[0]]>freq[keys[s-1]]){
            if(moves+freq[keys[s-1]]*(keys[s-1]-keys[s-2])<=k){
                moves+=freq[keys[s-1]]*(keys[s-1]-keys[s-2]);
                freq[keys[s-2]]+=freq[keys[s-1]];
                freq.erase(keys[s-1]);
                keys.pop_back();
            }
            else break;
        }
        else{
            if(moves+freq[keys[0]]*(keys[1]-keys[0])<=k){
                moves+=freq[keys[0]]*(keys[1]-keys[0]);
                freq[keys[1]]+=freq[keys[0]];
                freq.erase(keys[0]);
                keys.erase(keys.begin());
            }
            else break;
        }
        }
    }
    
    long long s = keys.size(),high,low;
    if(k-moves>0 && s>1){
        if(freq[keys[0]]>freq[keys[s-1]]){
            high= keys[s-1]-(k-moves)/freq[keys[s-1]];
            low=keys[0];
        }
        else{
            low= keys[0]+(k-moves)/freq[keys[0]];
            high=keys[s-1];
        }
    }
    else{
        low=keys[0];
        high=keys[s-1];
    }

    cout << max(0LL,high-low) << "\n";
}