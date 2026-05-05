#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int n;
cout<<"enter n";
cin>>n;
    vector<int>arr(n);
    cout << "enter arr:" << "\n";
for ( int i = 0; i < n; i++)
{
    /* code */
    cin>>arr[i];

}
int ans=0;
int maxi=0;
for (size_t i = 0; i < n; i++)
{
  maxi=max(maxi,arr[i]);
    /* code */

for (size_t j = 0; j < n; j++)
{
    /* code */
    int len=j+i-1;
    if(maxi<=len){
        ans = max(ans, len);
    }
    

}

}

cout << "subarray maxlen is"<< ans<< "\n";

return 0;

}