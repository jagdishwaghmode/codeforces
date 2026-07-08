#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> arr(n,0);
    for (int i = 0; i < n-1; i++)
    {
        cin>>arr[i];
    }
    long long sum = 0; 
    for(int i = 0; i<n-1; i++){
        sum=sum+arr[i];
    }
    cout<<(-sum)<<endl;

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