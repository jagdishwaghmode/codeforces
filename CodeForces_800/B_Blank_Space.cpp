#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int>arr(n,0);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int cnt = 0;
    int maxCnt = 0;
    for(int i = 0; i<n; i++){
        if(arr[i]==0){
            cnt++;
        }
        else{
            maxCnt = max(cnt,maxCnt);
            cnt = 0;
        }
    }

    maxCnt = max(cnt,maxCnt);
    cout<<maxCnt<<endl;
}

int main()
{
    int t;
    cin>>t;
    while(t)
    {
    solve();
       t--;
    }
    
    
    return 0;
}