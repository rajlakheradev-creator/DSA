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
        /* code */
        cin>>arr[i];
    }
    int sum=0;
    int maxisum=INT_MIN;


    for (int i = 0; i < n; i++)
    {
        /* code */
        sum+=arr[i];
        if(maxisum<sum) maxisum=sum;
        if(0>sum) sum=0;

    }
    
cout << "maximum subarray is:"<<maxisum << "\n";
    return 0;
}