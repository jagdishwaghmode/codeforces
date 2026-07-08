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
    
    int mini = INT_MAX;
    for(int i = 0; i<n; i++){

        if(arr[i]==0){
            cout<<0<<endl;
            return;
        }
        if(arr[i]<0){
            arr[i]=abs(arr[i]);
        }
        if(arr[i]<mini){
            mini = arr[i];
        }
    }
    cout<<mini<<endl;


}

int main()
{
    solve();
    return 0;
}