#include <bits/stdc++.h> 
using namespace std; 
int main(){
    string s; 
    cin >> s; 
    int x = s.size(); 
    for (int i = 1; i < s.size(); i ++) { 
        for (int j = 0 ; j < i; j++) { 
                if ( s[i] == s[j]) { 
                    x -= 1; 
                    break; 
                }
        }
    }
    if ( x%2 == 0) { 
        cout << "CHAT WITH HER!";
    } else { 
        cout << "IGNORE HIM!";
    }
 
    return 0; 
}
 
 