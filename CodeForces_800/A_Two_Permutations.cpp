#include <bits/stdc++.h>
#include <iostream>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    int a;
    int b;
    cin >> n>>a>>b;
    if(n==a and b==a){
        cout<<"Yes"<<endl;
        return;
    }
    if(a+b>=n){
        cout<<"No"<<endl;
        return;
    }
    else{
        if(a+b==n-1){
            cout<<"No"<<endl;
            return;
        }
        else{
            cout<<"Yes"<<endl;
            return;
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