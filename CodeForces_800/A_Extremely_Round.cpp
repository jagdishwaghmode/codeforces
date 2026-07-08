#include <bits/stdc++.h>
#include <iostream>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    int ans=0;
    cin>>n;
    while(n){
        int r=n%10;
        n/=10;
        if(n>0)ans+=9;
        else ans+=r;
    }
    cout<<ans<<endl;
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