#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);
    short int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<long long>v(n);
        
        for(int i = 0; i < n; i++){
             cin >> v[i];
        }
        if(n == 1)
        cout << v[0] << endl;
        else{
        for(int i = 0; i < n - 1; i++){
            for(int j = i + 1; j < n; j++){
        
                if((v[i] > v[j]) && (v[i] % 2 != v[j] % 2))
                 swap(v[i], v[j]);
            }
        }
        for (int x : v)
        cout << x << " ";
        cout << endl;
    }
}
    return 0;
}
