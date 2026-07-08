#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    vector<int> arr(3,0);

    for (int i = 0; i < 3; i++)
    {
        cin>>arr[i];
    }
    if(arr[0]>arr[1]){
        cout<<"First"<<endl;
        return;
    }
    else if(arr[0]<arr[1]){
        cout<<"Second"<<endl;
        return;
    }
    else{
        if(arr[2]%2==0){
            cout<<"Second"<<endl;
        }
        else{
            cout<<"First"<<endl;
        }
    }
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