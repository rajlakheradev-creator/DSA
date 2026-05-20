#include "D:/coding cpp/stdc++.h"
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {

        int n = nums.size();

        int maxlen = 0;
        int sum = 0;

        map<int,int>mp;
        
        mp[0] = -1;
        for (int i = 0; i < n; i++) {

            if (nums[i] == 0)
                sum += -1;
            else {
                sum += 1;
            }

            // if (sum==0)
            // {
            //     /* code */

            //    maxlen=i+1;
            // }

            if (mp.find(sum) != mp.end()) {
                int len = i - mp[sum];
                maxlen = max(maxlen, len);
            } else {
                mp[sum] = i;
            }
        }

        return maxlen;
    }
};