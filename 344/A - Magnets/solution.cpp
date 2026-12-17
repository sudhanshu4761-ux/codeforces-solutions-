#include <bits/stdc++.h> 
using namespace std;  
int main() { 
    int n; 
    cin >> n; 
    int x = 1;
    vector<int>v; 
    for (int i = 0; i < n; i ++) { 
        int a; 
        cin >> a; 
        v.emplace_back(a); 
    }
    for (int j = 0; j < n-1; j++) { 
        if ( v[j] != v[j+1]) { 
            x += 1; 
        }
    }
    cout << x; 
    return 0; 
}