#include <bits/stdc++.h>
#include <iostream>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int cnt = 0;
    int ans = 0;
    for(int i = 1; i<n; i++){
        if(arr[i]%2!=0&&arr[i-1]%2!=0){
            cnt++;
        }
        else if(arr[i]%2==0&&arr[i-1]%2==0){
            cnt++;
        }
        else{
            ans+=cnt;
            cnt = 0;  
        } 
    }
    ans+=cnt;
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