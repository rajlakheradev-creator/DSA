#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    
// s1 always big than s2
cout << "enter strings1_&_string2:" << "\n";
string s1;
cin >> s1;


/* code */
string s2;
cin >> s2;

   
        /* code */

    
   unordered_set<int>st(s2.begin(),s2.end());
    
    int l=s1.length();
    int l2=s2.length();
    string r="";

    for (char c :s1)
    {
        if (st.find(c) == st.end()) {
            r += c;
        }
    }
            /* code */

        
        
    
    for (size_t i = 0; i < r.size(); i++)
    {
        /* code */

        cout << r[i] << "\n";
        
    }
    
    
    return 0;
}
// string& insert (size_t pos, const string& str);
// string& insert (size_t pos, const string& str, size_t subpos, size_t sublen);
// string& insert (size_t pos, const char* s);
// string& insert (size_t pos, const char* s, size_t n);
// string& insert (size_t pos, size_t n, char c);
