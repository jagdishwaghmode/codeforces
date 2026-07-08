#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;

    if(b>d){
        cout<<-1<<endl;
        return;
    }

    int diff_b_d = (d-b);
    int change_a = a+diff_b_d;
    if(change_a<c){
        cout<<-1<<endl;
        return;
    }
    int diff_a_c = (change_a-c);

    int ans = diff_b_d+diff_a_c;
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