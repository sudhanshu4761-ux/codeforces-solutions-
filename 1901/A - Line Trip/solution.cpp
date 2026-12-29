#include <bits/stdc++.h> 
using namespace std; 
int main () { 
 int n ; 
 cin >> n; 
 for ( int i =0; i <n; i++) { 
   int a,b; 
   cin >> a >> b; 
   vector<int>arr(a); 
   for ( int j = 0; j < a; j++) {
      cin >> arr[j]; 
   }
   int last = arr.back(); 
   vector<int>v; 
   v.push_back(2*(b-last)); 
   v.push_back(arr[0]); 
   for ( int q = 0; q < a-1; q++){ 
      v.push_back(arr[q+1]-arr[q]); 
   }
   int k = *max_element(v.begin(),v.end()); 
   cout << k << endl;
 }
   return 0;
}