#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> arr(n,0);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    vector<int> copy = arr;
    sort(copy.begin(),copy.end());
    int x = 1;
    while(x){
        x = 0;
    for(int i = 1; i<n-1; i++){
        if(arr[i]>arr[i-1]&&arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
            x=1;
        }
        
    }
}
if(copy==arr) cout<<"YES"<<endl;
else cout<<"NO"<<endl;
   
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}