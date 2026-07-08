#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void solve()
{
    vector<vector<char>> ch(10, vector<char>(10));
    for(int i = 0; i<10; i++){
        for(int j = 0; j<10; j++){
            cin>>ch[i][j];
        }
    }
    int score = 0;
    int n = 10;
    for(int i = 0; i<10; i++){
        for(int j = 0; j<10; j++){
            if(ch[i][j]=='X'){
                if(i==0||j==0||i==n-1||j==n-1){
                     score+=1;
                }
                else if(i==1||j==1||i==n-2||j==n-2) {score+=2;}
                else if(i==2||j==2||i==n-3||j==n-3) {score+=3;}
                else if(i==3||j==3||i==n-4||j==n-4) {score+=4;}
                else if(i==4||j==4||i==n-5||j==n-5) {score+=5;}
              
            }
            
        }
    }

    cout<<score<<endl;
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