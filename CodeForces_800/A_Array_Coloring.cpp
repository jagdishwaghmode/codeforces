#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int> arr(n,0);

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int sum=0;
    for(int i=0;i<arr.size();i++){
        sum+=arr[i];
    }
    int sum2=0;
    for(int i=0;i<arr.size();i++){
        sum-=arr[i];
        sum2+=arr[i];
        if((sum%2==0&&sum2%2==0)||(sum%2!=0&&sum2%2!=0)){
               cout<<"YES"<<endl;
               return;
        }
    }
    cout<<"NO"<<endl;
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