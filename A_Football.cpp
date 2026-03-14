#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    short int cnt1 = 0;
    short int cnt2 = 0;
    bool flag;
    for(char it : s)
    {   
        if(it == '1')flag = true;
        else flag = false;
        if(it == '1'){
            if(flag == true){
             cnt1++;
             cnt2 = 0;
            } 
        }
        else
        {
            if(flag == false){
                cnt2++;
                cnt1 = 0;
            }
        }
        if(cnt1 == 7 || cnt2 == 7)break;
    }
    if(cnt1 == 7 || cnt2 == 7) cout << "YES" << endl;
    else cout << "NO" << endl;
    return 0;
}