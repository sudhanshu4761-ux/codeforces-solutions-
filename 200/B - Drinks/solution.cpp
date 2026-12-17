#include <bits/stdc++.h> 
using namespace std;  
int main() { 
    int n; 
    cin >> n; 
    int x = 0; 
    for (int i = 0; i < n; i++) {
        int arr[n]; 
        cin >> arr[i]; 
        x += arr[i]; 
    }
    double a = (double)x/n; 
    cout << fixed << setprecision(12) << a; 
return 0; 
}