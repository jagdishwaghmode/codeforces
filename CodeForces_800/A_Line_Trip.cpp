#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n, x;
    cin >> n;
    cin >> x;
    vector<int> a(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int maxi = INT_MIN;
    for(int i = 0; i<n-1; i++){
        maxi = max(a[i+1]-a[i],maxi);
    }
    int last = a[n-1];
    int reaching_last = (x-last)*2;
    int first = a[0];
    maxi = max(first,max(reaching_last,maxi));
    cout<<maxi<<endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}