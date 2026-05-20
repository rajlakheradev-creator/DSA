#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 

    string s;
    cout << "Enter the string: \n";
    cin>>s;
int n = s.length();
    int maxlen=0;


    

set<char>st;
    int l=0; int i=0;

        while (i<n){
          if (st.find(s[i]) !=st.end())
          {
            /* code */
            st.erase(s[l]);
            l++;
        }
        else{
            st.insert(s[i]);
            int compare=i-l+1;
            maxlen=max(maxlen,compare);
            i++;
          }
        }
          
    
 cout << "The maxlen is"<<maxlen << "\n";
    return 0;
}
