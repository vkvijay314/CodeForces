#include <bits/stdc++.h>
using namespace std;

int main(){
    int l,m;
    l = 0;
    m = 0;
    for(int i = 1; i <= 5; i++){
        for(int j = 1; j <= 5; j++){
            int x;
            cin >> x;
            if(x == 1)
            {
                l = i;
                m = j;
            }
        }
    }
    if(l<3)
    l = 3 - l;
    else
    l = l - 3;
    if(m < 3)
    m = 3 - m;
    else
    m = m -3;

    cout << l + m << endl;
    return 0;
}