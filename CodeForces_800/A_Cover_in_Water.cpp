#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string s(n,'0');
    for (int i = 0; i < n; i++)
    {
        cin>>s[i];
    }
    int cnt = 0;
    int ans = 0;
    for(int i = 0; i<s.size(); i++){
        if(s[i]=='.'){
            cnt++;
            if(cnt>=3){
            cout<<2<<endl;
            return;
             }
        }
        else{
            ans+=cnt;
            cnt = 0;
        } 
    }
    if(s[n-1]=='#'){
        cout<<ans<<endl;
    }
    else{
    cout<<ans+cnt<<endl;
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}