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
        if(arr[i]<mini){
            mini = arr[i];
        }
    }

    vector<int>b;
    vector<int>c;
    for(int i = 0; i<n; i++){
        if(arr[i]==mini){
            b.push_back(arr[i]);
        }else{
            c.push_back(arr[i]);
        }
    }

    if(c.empty()){
        cout<<-1<<endl;
        return;
    } 
    cout<<b.size()<<" "<<c.size()<<endl;
    for(int it:b){
        cout<<it<<" ";
    }
    cout<<endl;

    for(int it:c){
        cout<<it<<" ";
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