#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;
    cout << "enter the elements of array" << "\n";
    vector<int>arr(n);
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];
    }
           int currentCount0=0;
        int currentCount1=0;
    int maxCount0=0;
    int maxCount1=0;
  
    for (int i = 0; i < n; i++)
    {
        /* code */
        if (arr[i]==1)
        {
            /* code */
            currentCount1++;
            maxCount1=max(maxCount1,currentCount1);
        }
        else {
            currentCount1=0;
        }
        if (arr[i]==0)
        {
            /* code */
            currentCount0++;
            maxCount0=max(maxCount0,currentCount0);
        }
        else {
            currentCount0=0;
        }
    }
       int maxCount= max(maxCount0,maxCount1);

    cout << "the max count is:" <<maxCount <<"\n";
    
    

    return 0;
}