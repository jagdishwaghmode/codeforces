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

    unordered_map<int,int> mpp;
    for(int i = 0; i<n; i++){
        mpp[arr[i]]++;
    }
    if(mpp.size()==1){
        cout<<"Yes"<<endl;
        return;
    }
    if(mpp.size()<=2){
        int cnt1 = 0;
        int cnt2 = 0;
        for(auto x:mpp){
            if(cnt2){
                cnt2 = x.second;
            }
            else{
                cnt1 = x.second;
                cnt2 = 1;
            }
        }
        if(abs(cnt1-cnt2)<=1){
            cout<<"Yes"<<endl;
        }
        else{
        cout<<"No"<<endl;
        }
        return;
    }
    else{
        cout<<"No"<<endl;
    }
    return;
   
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}