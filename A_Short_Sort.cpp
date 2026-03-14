#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    string tr = "abc";
    while(t--){
        string s;
        cin >> s;
        int dif = 0;
        for(int i = 0; i < 3; i++){
            if(s[i] != tr[i])
            dif++;
        }
        if(dif <= 2)
        cout << "YES" << endl;
        else
        cout << "NO" << endl;
        
    }
    return 0;
}