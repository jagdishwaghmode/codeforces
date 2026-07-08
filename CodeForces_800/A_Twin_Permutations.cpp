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

    vector<int>ans;
    for(int i = 0; i<n; i++){
        ans.push_back(n+1-arr[i]);
    }

    for(int i = 0; i<n; i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return;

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