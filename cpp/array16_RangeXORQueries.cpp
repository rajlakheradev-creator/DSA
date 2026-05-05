#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin>>n;
    vector<int>arr(n);

    for (int i = 0; i < n; i++)
    {
        /* code */
        cin>>arr[i];
    }

    int el=0;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        /* code */
        if(cnt==0){
            el=arr[i];
            cnt=1;
        }
       else if(el==arr[i]){
            cnt++;
        }
        else cnt--;
    }
    cout << "majority element is"<<el << "\n";
    
    

    return 0;
}