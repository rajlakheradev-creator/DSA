#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string s;
    cin>>s;
    int count=s.length();
  cout << "enter string:" << "\n";
     /* code */
    
   
    int l=0;
    int r=count-1;
    bool sign=false;
   
        /* code */
        
  while (l<r)
        {
       if(s[l]==s[r]){
           sign=true;
       }
    /* code */
    l++;
    r--;
   }
   
    if(sign) cout << " string is palindrome " << "\n";
    else cout<<"string is not palindrome"<<"\n";
    
    

    return 0;
}