
// when you multiply of sum take care of the limits
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int n, m, a;
    cin >> n >> m >> a;
    
    long long k = n/a;
    long long l = m/a;
    long long  i = k*l;
    if(n%a != 0){
        if(m % a != 0)cout << i + k + l + 1;
        else cout << i + l;
    }
    else{
        if(m % a != 0)cout << i + k;
        else cout << i;
    }

    return 0;
}