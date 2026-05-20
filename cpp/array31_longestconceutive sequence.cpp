#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int count ;
cout << "enter count: " << "\n";
cin>>count;
vector<int,int>arr;

cout << "enter elements" << "\n";
    for (size_t i = 0; i < count; i++)
    {
        /* code */
       cin>>arr[i];

    }
    int longest=0;
    unordered_set<int>st(arr.begin(),arr.end());

for (int x:st)
{
    /* code */
    int nu=0;
    int curr=x;
   if(st.find(curr-1)==st.end()){
   while(st.find(curr+1)==st.end()){
    nu++;
   }
   }
   longest=max(longest,nu);

}
cout << "largest is:"<<longest << "\n";
    return 0;
    
}