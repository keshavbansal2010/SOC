#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n=s.size();
    map<char,int> m;
    for(int i=0;i<n;i++){
        m[s[i]]++;
    }
    string ans,left,middle,right;
    if(n%2==0){
        for(auto x:m){
            if(x.second%2!=0){
                cout << "NO SOLUTION" << "\n";
                return 0;
            }
        }
        for(auto x:m){
            for(int j=0;j<x.second/2;j++){
                left+= x.first;
            }
        }
        right =left;
        reverse(right.begin(),right.end());
        ans= left+right;
    }
    else{
        int count=0,ocf=0;;
        char oddchar;
        for(auto x:m){
            if(x.second%2!=0){
                count++;
                oddchar=x.first;
                ocf=x.second;
                if(count>1){
                    cout << "NO SOLUTION" << "\n";
                    return 0;
                }
            }
        }
        if(count==1){
            m.erase(oddchar);
            middle.insert(0,ocf,oddchar);
        }
        for(auto x:m){
            for(int j=0;j<x.second/2;j++){
                left+=x.first;
            }
        }
        right =left;
        reverse(right.begin(),right.end());
        ans= left+middle+right;
    }
    cout << ans << "\n";
}