#include <bits/stdc++.h> 
using namespace std;  
int main() { 
    int n; 
    cin >> n;
    vector<int>v(n+1); 
    for (int i = 1; i <= n; i++) {
        int a; 
        cin >> a; 
        v[a] = i; 
    }
    for ( int j = 1; j <=n; j++) {
        cout << v[j] << " "; 
    }
    return 0; 
} 
 
 