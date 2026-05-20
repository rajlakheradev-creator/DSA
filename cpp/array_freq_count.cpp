#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  int count;
  cout << "enter count" << "\n";
  cin>>count;

  vector<int>arr(count);
  unordered_map<int,int>mp;
  int number=1;
cout << "enter array element" << "\n";
    for (size_t i = 0; i < count; i++)
    {
        /* code */
     cin>>arr[i];

    }

    for (size_t i = 0; i < count; i++)
    {
       int sum=arr[i];
        /* code */
        //   checks if sum exist or not
            mp[sum]++;
           

    }
    
cout << "Frequency of elements:" << "\n";
for (auto const& [val, freq] : mp) {
    cout << val << " occurs " << freq << " times" << "\n";
}
    


    return 0;
}