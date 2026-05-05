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

int cnt=1;
int supercnt=0;

for (size_t i = 1; i < n; i++)
{
    int prev = arr[i - 1];
    int curr = arr[i];
    /* code */
    if (curr > prev) {
cnt++;
    } else  {
   cnt=0;
    } 
    
    supercnt=max(cnt,supercnt);
}


cout << "supercnt is"<<supercnt << "\n";
    return 0;
}