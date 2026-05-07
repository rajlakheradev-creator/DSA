#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 int n;
    cout << "enter count:" << "\n";
    cin>>n;
    string s;
    int l=0;
    int maxlen=0;

    for (size_t i = 0; i < n; i++)
    {
        /* code */

        cin>>s[i];


    }


    
    for (size_t i = 0; i < n; i++) {
        for (size_t j = 1; j < n; j++)
        {
            if(s[i]!=s[j]) {

              l++;
              
            }
            else{

                l=0;

            }
            int compare=i-l+1;
            maxlen=max(l,compare);
}

        
        
    }

    
 cout << "The maxlen is"<<maxlen << "\n";
    return 0;
}
