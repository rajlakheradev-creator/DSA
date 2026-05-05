#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   int n;
   cout<<"Enter your n's value:"<<'\n';
   cin>>n;
   vector<int>arr(n);
   cout<<"Enter your array elements:"<<'\n';

    for(int i=0;i<n;i++){
     cin>>arr[i];
    }

    int max=arr[0];
    int seclarge=INT_MIN;
    
    for (int i = 1; i < n; i++)
    {
        if (arr[i]>max)
        {
            seclarge=max;
            max=arr[i];
        }
       else if (arr[i]>seclarge && arr[i]<max)
        {
            seclarge=arr[i];
        }
        cout<<arr[i];
    }
    if(seclarge ==INT_MIN){
 cout<<-1;
    }
    cout <<"the second largest here is : "<<'\n'<<seclarge<<endl;
    
    
    return 0;
}