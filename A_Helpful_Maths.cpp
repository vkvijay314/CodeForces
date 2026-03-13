#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    multiset<int> ms;
    short int i,l = s.length();
    i = 0;
    while(l--){
        if(s[i] != '+')ms.insert(int(s[i]));
        i++;
    }
    auto it1 = ms.end();
    it1--;
 for (auto it = ms.begin(); it != ms.end(); it++) {
    cout << *it - 48;
    if(it != it1)cout << "+";
}


    return 0;
}