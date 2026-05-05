#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;

    int target;
    cout << "enter target:" << "\n";
    cin>>target;

    vector<int>arr(n);
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];
    }
    

    map<int,int>mpp;
    int x;
    int needed;
    for (int i = 0; i < n; i++)
    {
        x=arr[i];
        needed=target-x;
        if(mpp.find(needed)!=mpp.end()){
cout << "Pair found: (" << needed << ", " << x << ") " << "at indices (" << mpp[needed] << ", " << i << ")\n";
        }
        mpp[x]=i;
        /* code */
    }
    
    
    

    return 0;
}