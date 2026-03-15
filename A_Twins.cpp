#include <bits/stdc++.h>
using namespace std;

int main(){
   short int n;
   cin >>n;
   multiset<short int> ms;
   while(n--){
    short int x;
    cin >> x;
    ms.insert(x);
   }
   short int sum = 0;
   for(int k: ms)
   sum += k;
   short int cnt = 0;
   sum = sum/2 + 1;
   short int sum2 = 0;
   for(auto it = ms.rbegin(); it != ms.rend(); it++)
    {
        if(sum2<sum){
            sum2+= *it;
            cnt++;
        }
        else break;
    }
    cout << cnt << endl;

    return 0;
}