
#include "D:/coding cpp/stdc++.h"
using namespace std;

class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        unordered_map<int,int>mpp;
        int n=nums.size();
        int prefixsum=0;
        int count=0;
   mpp[0]=1; 
        for(int i=0;i<n;i++){
            prefixsum+=nums[i];
  int remove=prefixsum-k;
      if(mpp.find(remove)!=mpp.end()){
  count+=mpp[remove];
      }
  mpp[prefixsum]++;
        }

        return count;
    }
};