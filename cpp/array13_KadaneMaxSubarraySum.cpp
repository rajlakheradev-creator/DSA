#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;
   
    vector<int>arr(n);
    cout << "enter array elements:" << "\n";
   for (int i = 0; i < n; i++)
   {
    /* code */
    cin>>arr[i];
   }
   int ans=0;
   int ans2=0;
   int f=0;
  for (int i = 0; i < n; i++)
  {
    /* code */
    ans^=arr[i];
    ans2^=i;

}
ans2=ans2^n;
f=ans^ans2;
  cout << " final ans is:"<<f << "\n";


    return 0;
}