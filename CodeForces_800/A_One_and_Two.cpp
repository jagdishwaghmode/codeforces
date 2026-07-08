#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<long long >arr(n,0);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    vector<long long> pre(n);
    pre[0]=(arr[0]==2)?1:0;
    for(int i=1;i<n;i++){
        if(arr[i]==2)pre[i]=pre[i-1]+1;
        else pre[i]=pre[i-1];
    }
    vector<long long> suf(n);
    suf[n-1]=(arr[n-1]==2)?1:0;
    for(int i=n-2;i>=0;i--){
        if(arr[i]==2)suf[i]=suf[i+1]+1;
        else suf[i]=suf[i+1];
    }
    for(int i=0;i<n-1;i++){
        if(pre[i]==suf[i+1]){
            cout<<i+1<<endl;
            return;
        }
    }
    cout<<-1<<endl;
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