#include <bits/stdc++.h> 
using namespace std; 
int main() { 
    int k,n,w; 
    cin >> k >> n >> w; 
    int x = 0; 
    for (int i = 1; i <=w; i ++) {
        x += k*i; 
    }
    int y; 
    y = max(0,x-n); 
    cout << y; 
return 0; 
}