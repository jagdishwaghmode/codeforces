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

    // check all elements same
    bool allSame = true;
    for(int i = 1; i < n; i++){
        if(arr[i] != arr[0]){
            allSame = false;
            break;
        }
    }

    if(allSame){
        cout << "NO\n";
        return;
    }

    vector<int> small = arr;
    sort(small.begin(), small.end());

    vector<int> big = arr;
    sort(big.rbegin(), big.rend());

    vector<int> ans;

    for(int i = 0; i < n; i++){
        if(i % 2 == 0){
            ans.push_back(big[i/2]);
        } else {
            ans.push_back(small[i/2]);
        }
    }

    cout << "YES\n";
    for(int x : ans){
        cout << x << " ";
    }
    cout << "\n";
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