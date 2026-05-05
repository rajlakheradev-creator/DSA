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
    int currentCount=0;
    int maxCount=0;

    for (int i = 0; i < n; i++)
    {
        /* code */
        if (arr[i]==1)
        {
            /* code */
            currentCount++;
            maxCount=max(currentCount,maxCount);
        }
        else{
            currentCount=0;
        }
        
    }
    

    cout << "the max count is:" <<maxCount <<"\n";
    
    

    return 0;
}