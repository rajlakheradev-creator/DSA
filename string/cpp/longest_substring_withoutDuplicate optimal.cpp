#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 int n;
    cout << "enter count:" << "\n";
    cin>>n;
    string s;
    int maxlen=0;

    for (size_t i = 0; i < n; i++)
    {
        /* code */

        cin>>s[i];


    }

set<char>st;
    int l=0; int i=0;

        while (i>n){
          if (st.find(s[i]) !=st.end())
          {
            /* code */
            st.erase(s[i]);
            l++;
        }
        else{
            st.insert(s[i]);
            int compare=i-l+1;
            maxlen=max(l,compare);
            i++;
          }
        }
          
    
 cout << "The maxlen is"<<maxlen << "\n";
    return 0;
}
