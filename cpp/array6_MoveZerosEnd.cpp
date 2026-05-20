#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   int n;
   cin>>n;
   vector<int>arr(n);

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    int i=0;
    
    int count= 0;
    while (i<n)
    {
        if(arr[i]!=0){
            swap(arr[i],arr[count]);
         count++;
           
        }
        i++;
        
    }
    
      
     for (int i = 0; i < n; i++)
     {
        cout << arr[i] << "\n";
     }
     
    return 0;
}