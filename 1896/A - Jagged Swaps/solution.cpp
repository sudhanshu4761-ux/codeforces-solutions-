#include <bits/stdc++.h> 
using namespace std; 
int main () { 
  int t; 
  cin >> t; 
  for ( int i = 0; i < t; i++) {
   int a; 
   cin >> a;
   int arr[a]; 
   for ( int j = 0; j < a; j++) { 
      cin >> arr[j]; 
   }
   if ( arr[0] == *min_element(arr, arr+a)) { 
      cout << "YES" << "
";
   } else {
      cout << "NO" << "
"; 
   }
  }
   return 0;
}
 
 