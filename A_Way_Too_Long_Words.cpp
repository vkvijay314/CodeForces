#include <bits/stdc++.h>
using namespace std;

int main(){
 short int n;
 cin >> n;
 while(n--){
    string s;
    cin >> s;
    char x,y;
    int l = s.length();
    if(l <= 10) cout << s << endl;
    else{
    x = s.front();
    y = s.back();
    cout << x << l - 2 << y << endl;
    }
 }
    
    return 0;
}