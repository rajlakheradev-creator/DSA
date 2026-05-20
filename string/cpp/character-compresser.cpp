#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << "enter str:" << "\n";
    string s;
 
    cin>>s;
    int cou=1;
    string ans="";
   int count=s.length();
    for (size_t i = 0; i < count; i++)
    {

        if(s[i]==s[i+1]){
            cou++;
        }
        else{
            ans+=s[i];
            ans+=to_string(cou);
            cou=1;
        }
        /* code */
    }

    cout << "ans is :" << "\n";
    for (size_t i = 0; i < ans.length(); i++)
    {
        cout << ans[i] << "\n";
        /* code */
    }
    
    

    return 0;
}