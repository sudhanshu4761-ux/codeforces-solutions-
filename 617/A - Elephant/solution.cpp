#include <bits/stdc++.h> 
using namespace std; 
int main(){
    int x ; 
    cin >> x; 
    int a = 0; 
    int b,c,d,e; 
    a = x/5; 
    b = x%5; 
    a += b/4; 
    c = b%4; 
    a += c/3; 
    d = c%3; 
    a += d/2; 
    e = d%2; 
    a += e;
    cout <<a; 
    return 0; 
}
 
 