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
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << "\n";
    }
    

    int max=arr[0];
    int seclarge=INT_MIN;
        int thirdlarge=INT_MIN;

    
    for (int i = 1; i < n; i++)
    {
        if (arr[i]>max)
        {
            thirdlarge=seclarge;
            seclarge=max;
            max=arr[i];
        }
       else if (arr[i]>seclarge && arr[i]<max)
        {
            thirdlarge=seclarge;
            seclarge=arr[i];
        }

        else if (arr[i]>thirdlarge && arr[i]<seclarge)
        {
            thirdlarge=arr[i];
        }
        
    }
    if(thirdlarge ==INT_MIN){
 cout<<-1<<endl;
    }
    cout <<"the third largest here is : "<<'\n'<<thirdlarge<<endl;
    
    
    return 0;
}