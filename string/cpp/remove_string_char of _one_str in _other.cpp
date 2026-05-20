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

    
   
    
    int l=s1.length();
    int l2=s2.length();
    string r="";

    for (size_t i = 0; i < l; i++)
    {
        bool found=false;
        /* code */
        for (size_t j= 0; j < l2; j++)
        {
            /* code */

            if(s1[i]==s2[j]){
                found=true;
                break;
            }
            if(!found){
        // r.insert(i,1,s1[i]);
        r+=s1[i];
            }
        }
        
    }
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
