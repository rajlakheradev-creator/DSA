#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

      int n;
      cout << "enter n:" << "\n";
      cin>>n;
      vector<int>arr(n);

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
      int last=arr[n-1];
    for (int i = n-1; i > 0; i--)
    {
        arr[i]=arr[i-1];
    }
    arr[0]=last;
    
    for (int i = 0; i < n; i++)
    {
    
        /* code */

        cout << arr[i] << "\n";
    }
    
    

    return 0;
}