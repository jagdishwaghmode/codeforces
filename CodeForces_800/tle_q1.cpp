#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    int n, k;
    cin >> n;
    cin >> k;
    vector<int> a(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<int> copy;
    copy = a;
    sort(copy.begin(), copy.end());
    if (k >= 2)
    {
        cout << "YES" << endl;
        return;
    }
    else
    {
        if (copy == a)
        {
            cout << "YES" << endl;
            return;
        }
        cout << "NO" << endl;
        return;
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