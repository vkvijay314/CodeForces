#include <bits/stdc++.h>
using namespace std;

int main(){
    short int t;
    cin >> t;
    while(t--){
        
    short int n;
    cin >> n;
    short int y,r;

    cin >> y >> r;
    short int k = y/2 + r;
    if(n > k)
    cout << k << endl;
    else 
    cout << n << endl;
    }
    return 0;
}