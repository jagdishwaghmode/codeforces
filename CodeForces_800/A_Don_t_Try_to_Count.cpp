#include <bits/stdc++.h>
#include <iostream>
using namespace std;
bool check(string &x, string &s){
    return x.find(s) != string::npos;
}

void solve()
{
    int n,m;
    cin >> n;
    cin >> m;
    string x;
    string s;
    cin>>x;
    cin>>s;
    int cnt = 0;
     while(x.size() < s.size()){
        x += x;
        cnt++;
    }
    for(int i = 0; i<3; i++){
        if(check(x,s)){
            cout<<cnt<<endl;
            return;
        }
        
        x+=x;
        cnt++;  
    }

     cout<<-1<<endl;
   
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}