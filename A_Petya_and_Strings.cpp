#include <bits/stdc++.h>
using namespace std;

typedef short int s;
typedef long long int ll;
int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr); 
cout.tie(nullptr);

string s1, s2;
cin >> s1;
cin >> s2;
s k = 0;
for(int i = 0; i < s1.length(); i++){
    char x, y;
    x = s1[i];
    y = s2[i];
    x = toupper(x);
    y = toupper(y);
if(x > y)
{ k = 1; break;}
else if(x < y)
{k = -1; break;}

    
}
cout << k << endl;


return 0;
}