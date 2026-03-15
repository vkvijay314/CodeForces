#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    string s;
    cin >> s;
    short int k = s.length();
    for(int i = 0; i < k; i++){
        char x;
        x = s[i];
        x = tolower(x);
        if(x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u'|| x =='y')
        continue;
        else{
            cout << "." << x ;
        }
    }
    return 0;
}