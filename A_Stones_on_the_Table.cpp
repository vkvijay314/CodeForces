#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    short int n;
    cin >> n;
    short int cnt = 0;
    char x, y;
    string s;
    cin >> s;
    for(int i = 0; i < n -1; i++){
        x = s[i];
        y = s[i+1];
        if(x == y)cnt++;
    }
    cout << cnt << endl;
    return 0;
}