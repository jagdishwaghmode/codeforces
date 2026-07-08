#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    string arr;
    cin>>arr;

    int cnt = 0;
    int i = 0;
    int j = n-1;
    while(i<=j){
        if(arr[i]==arr[j]){
            break;
        }
        cnt++;
        i++;
        j--;
    }
    cout<<n-2*cnt<<endl;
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