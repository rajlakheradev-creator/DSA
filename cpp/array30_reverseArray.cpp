#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int n;
cout<<"enter n";
cin>>n;
    vector<int>arr(n);
    cout << "enter arr:" << "\n";
for ( int i = 0; i < n; i++)
{
    /* code */
    cin>>arr[i];

}
int start=0;
int end=n-1;
while(start<end){
    swap(arr[start],arr[end]);
  start++;
  end--;
}
cout << "reverse is"<<  "\n";
for (size_t i = 0; i < n; i++)
{
    /* code */
    cout << arr[i] << "\n";
}


return 0;

}