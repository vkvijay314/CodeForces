#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    set<char>m;
    m.insert(s.begin(),s.end());
    short int k = m.size();
    if(k % 2 == 0)cout << "CHAT WITH HER!"<< endl;
    else cout << "IGNORE HIM!" << endl;
    return 0;
}