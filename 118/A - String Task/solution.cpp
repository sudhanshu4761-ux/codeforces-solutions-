#include <bits/stdc++.h> 
using namespace std;  
int main() { 
   string s;
   cin >> s; 
   transform(s.begin(),s.end(),s.begin(),::tolower); 
   vector<char>v;
   for ( int i = 0; i < s.size(); i ++) { 
        if( s[i] != 'a'&& s[i] != 'e'&& s[i] != 'i'&& s[i] != 'o'&& s[i] != 'u'&& s[i] != 'y') { 
            v.emplace_back(s[i]); 
        }
   }
   for (auto it: v) { 
    cout << "." << it; 
   }
   return 0;
}
 