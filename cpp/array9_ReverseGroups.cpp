#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;
    vector<int>arr(n);

    int d;
    cout<<"enter d:"<<"\n";
    cin>>d;
    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];

    }
    for (int i = 0; i < d/2; i++)
    {
        /* code */
        swap(arr[i],arr[d-i-1]);
    }



    for (int i = d; i < d+(n-d)/2; i++)
    {
        /* code */
        swap(arr[i],arr[n-1-(i-d)]);

    }
    reverse(arr.begin(),arr.end());
    
    
    cout << "ele are:" << "\n";
    for (int i = 0; i < n; i++)
    {
        /* code */
    cout << arr[i] << "\n";
    }
    
         

    return 0;
}