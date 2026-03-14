#include <bits/stdc++.h>
using  namespace std;

int main(){
    short int t;
    cin >> t;
    while(t--){
        short int k, x;
        cin >> k >> x;
        while(k--){
            if(x%2 == 0)
             x = (x -1) / 3;
            else
             x = 2*x;

        }
        
    }
    return 0;
    }
