#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;

    vector<int>arr(n);
    vector<int>ans;

    cout << "enter elements:" << "\n";
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
    }

 int maxright=arr[n-1];
 ans.push_back(arr[n-1]);
    for (int i = n-2; i >=0; i--)
    {
        /* code */
        if(arr[i]>maxright){

            maxright=arr[i];
            ans.push_back(arr[i]);
        }
   
           
    }
    reverse(arr.begin(),arr.end());
    
    cout << "answer is:" << "\n";
     for (int i = 0; i < ans.size(); i++)
     {
        /* code */
        cout << ans[i] << "\n";

     }
     
    

    return 0;
}