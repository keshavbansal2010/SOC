#include <bits/stdc++.h>
using namespace std;

int main(){
    int m;
    cin >> m;
    while(m--){
        int n,t,a,b;
        cin >> n >> t >> a >> b;
        vector<pair<int,int>> arr(n);
        int easy=0,diff=0;
        for(int i=0;i<n;i++){
            cin >> arr[i].second;
            if(arr[i].second==0) easy++;
            else diff++;
        }
        for(int i=0;i<n;i++){
            cin >> arr[i].first;
        }
        sort(arr.begin(),arr.end());
        arr.push_back({t+1,0});
        arr.insert(arr.begin(),{0,2});
        int maxval=0,count=0,time=0,e=easy,d=diff;
        
            for(int i=0;i<n+1;i++){
                if(time<t){
                    if(arr[i].second==0){
                        time+=a;
                        e--;
                    } 
                    else if(arr[i].second==1){
                        time +=b;
                        d--;
                    }
                    if(time<arr[i+1].first){
                        if(i!=0) count=i;
                        int extime=time,ea=e,da=d;
                        int moreeasy= min(ea,(arr[i+1].first-1-extime)/a);
                        count += moreeasy;
                        extime +=moreeasy*a;
                        int morediff= min(da,(arr[i+1].first-1-extime)/b);
                        count += morediff;
                    }
                    else count=0;
                    maxval = max(maxval,count);
                }
                else break;
            }
        cout << maxval << "\n";
    }
}