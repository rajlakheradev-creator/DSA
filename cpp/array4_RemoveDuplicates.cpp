#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;
    vector<int>arr(n);

    cout<<"enter elements of array:"<<"\n";
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    if(n<=0) {
      cout<<"invalid ip"<<endl;
    };
 vector<int>arr1;
 arr1.push_back(arr[0]);
   
 
   for(int i=1;i<n;i++){

     if (arr[i]!=arr1.back())
     {
      
        int x=arr[i];
        arr1.push_back(x);
     }

   }
     
   
   
  
cout << "your array is:" << "\n";
  for (int i = 0; i <arr1.size(); i++)
  {
    cout << arr1[i] << "\n"; 
  }
  
   

    return 0;
}