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
        cin>>arr[i];
    }
    int x=arr[0];
 int counter=0;
    for (int i =1; i < n; i++)
    {
        if (arr[i]>x || arr[i]==x)
        {
            x=arr[i];
            counter=1;
        }

        else{
            cout<<"No"<<endl;
            counter=0;
            break;
        }
    }
    if(counter==0){
        cout<<"yes"<<endl;
    }
    

    return 0;
}

// class Solution {
//   public:
//     bool isSorted(vector<int>& arr) {
//         // code here
//         int n=arr.size();
       
        
//         for (int i =1; i < n; i++){
//         if (arr[i]<arr[i-1])
//         {
//           return false ;
//           break;
//         }

       
        
        
//     }
//             return true;
//     }
// };