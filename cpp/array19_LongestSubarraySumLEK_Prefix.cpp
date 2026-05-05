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

   int left=0;
   int right=0;
   int cnt=0;
  int maxlen=0;
  int sum=0;
  int start=0;
  int end=0;
  map<int,int>mp;
   while (right<n)
   {
    /* code */
    sum+=arr[right];

    while(sum>k){
 sum-=arr[left];
  left++;
    }

    if (sum==k)
    {
        /* code */
        int len=right-left+1;

        if(len>maxlen){

  maxlen=len;
            start=left;
            end=right;

        }
    }
    
    right++;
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