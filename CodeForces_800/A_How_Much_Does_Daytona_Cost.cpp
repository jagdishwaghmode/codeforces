#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n,k;
    cin >> n;
    cin>>k;
    vector<int> arr(n,0);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    for(int i = 0; i<n; i++){
        if(arr[i]==k){
            cout<<"YES"<<endl;
            return;
        }
    }
    
    cout<<"NO"<<endl;
   
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}