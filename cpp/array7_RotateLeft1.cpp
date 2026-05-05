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
    int firstind=0;//2,3,4,56,5 (arr[0]=2)
    int i=1;
    while(i<n){
 swap(arr[firstind],arr[i]); //2<->3,2-4,2-56,2-5./swaps
 firstind=i;
 i++;
    }
    

    for (int i = 0; i < n; i++)
    {
        /* code */
        cout<<arr[i]<<'\n';
    }
    


    return 0;
}