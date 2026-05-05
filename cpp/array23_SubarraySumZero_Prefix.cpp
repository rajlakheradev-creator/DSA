#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;

 

    vector<int>arr(n);

    cout << "enter elements:" << "\n";
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
    }

   
  int sum=0;
  
  int count=0;
  unordered_map<int,int>freq;
   freq[0]=1;
for (int i = 0; i < n; i++)
{
//   count+=mp[sum-k];
if (arr[i]==0)
{
    /* code */
    arr[i]=-1; 
    
}

}


for (int i = 0; i < n; i++)
{
    /* code */


sum+=arr[i];

count+=freq[sum];

freq[sum]++;
    
// if(sum==k){
//     count+=freq[];
// }
        // if(mp.find(sum)!=mp.end()){
        //  count++;
        // }

    
    }
    


 
     cout << "count is:" <<count << "\n";

    return 0;
}

// class Solution {
//   public:
//     int countSubarray(vector<int>& arr) {
//         // code here
//         int count=0;
//         int sum=0;
//         unordered_map<int,int>freq;
//         int n=arr.size();
//         freq[0]=1;
//         for(int i=0;i<n;i++){
            
            
//                if(arr[i]==0){
//                  sum+=-1;
//                  }
//                 if(arr[i]==1){
//                     sum+=1;
//                 }
                
//                 if(freq.find(sum)!=freq.end()){
//                     count+=freq[sum];
//                 }
//                 freq[sum]++;
            
//         }
//         return count;
//     }
// };