#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;

 int k;
    cout << "enter k:" << "\n";
    cin>>k;

    vector<int>arr(n);
    vector<int>ans;

    cout << "enter elements:" << "\n";
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
    }

   
  int maxlen=0;
  int sum=0;
  int start=-1;
  int end=-1;
  int count=0;
  map<int,int>mp;
  map<int,int>freq;
   freq[0]=1;
  mp[0]=-1;
for (int i = 0; i < n; i++)
{
//   count+=mp[sum-k];
 sum+=arr[i];
 count+=freq[sum-k];
 freq[sum]++;
 if (sum==0)
 {
     /* code */
     start=0;
     end=i;
     maxlen=i+1;
    }
    
// if(sum==k){
//     count+=freq[];
// }
        // if(mp.find(sum)!=mp.end()){
        //  count++;
        // }

    if(mp.find(sum-k)!=mp.end()){
        int len=i-mp[sum-k];
        if(len>maxlen){
            maxlen=len;
            start=mp[sum-k]+1;
            end=i;
        }
    }
    

   if(mp.find(sum)==mp.end()){
    mp[sum]=i;
   }

    }


   
 for (int i = start; i <= end; i++)
 {
    /* code */
    ans.push_back(arr[i]);
 }
 
     cout << "count is:" <<count << "\n";
    
     cout << "maxlen is" <<maxlen<< "\n";
     cout << "answer elements  is:" << "\n";
     for (int i = 0; i < ans.size(); i++)
     {
        /* code */
        cout << ans[i] << "\n";

     }
     
    

    return 0;
}