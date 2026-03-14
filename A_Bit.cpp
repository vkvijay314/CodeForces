#include <bits/stdc++.h>
using namespace std;

int main(){
    short int n,x;
    x = 0;
    cin >> n;
    while(n--){
       string s;
       cin >> s;
       if(s.front() == '+' || s.back() == '+')x++;
       if(s.front() == '-' || s.back() == '-')x--;
    }
    cout << x << endl;
    return 0;
}