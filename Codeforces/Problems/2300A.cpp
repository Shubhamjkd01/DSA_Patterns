#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        int count = 0 ;
         n = s.size();
         for ( int i=0;i<n; i++){
            if (s[i]=='R'&&s[i]==s[i+1]){
                count++;
                i++;
            }
        else if (s[i]== 'B'){
            count ++;
        }
     }
     cout << count<< endl  ;
    }
    return 0 ;
}