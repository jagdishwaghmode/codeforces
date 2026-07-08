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

    for(int i =1; i<n; i++){
        if(arr[i]<arr[i-1]){
            cout<<0<<endl;
            return;
        }
    }
   
    int minDiff = INT_MAX;
    int ele1=0;
    int ele2=0;
    int diff;
    for(int i = 1; i<n; i++){
        diff = arr[i]-arr[i-1];
        if(minDiff>diff){
            minDiff = diff;
            ele1 = arr[i-1];
            ele2 = arr[i];
        }
    }
        diff = ele2 - ele1;
        int cnt = (diff / 2) + 1;
        cout << cnt << endl;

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