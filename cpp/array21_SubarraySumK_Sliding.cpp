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
  int start=0;
  int end=0;
  map<int,int>mp;
for (int i = 0; i < n; i++)
{

 sum+=arr[i];

    if (sum==0)
    {
        /* code */
    start=0;
    end=i;
       maxlen=i+1;
    }
          
   if(mp.find(sum-k)!=mp.end()){
    int len=i-mp[sum-k];
    if(len>maxlen){
       maxlen=len;
        start=mp[sum-k]+1;
        end=i;
    }
   }

   if(mp.find(sum-k)==mp.end()){
    mp[sum]=i;
   }

    }


   
 for (int i = start; i <= end; i++)
 {
    /* code */
    ans.push_back(arr[i]);
 }
 
    
    
    cout << "answer is:" << "\n";
    cout << "maxlen is" <<maxlen<< "\n";
     for (int i = 0; i < ans.size(); i++)
     {
        /* code */
        cout << ans[i] << "\n";

     }
     
    

    return 0;
}