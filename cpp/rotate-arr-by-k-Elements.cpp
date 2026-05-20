#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int count;
    cout << "enter count:" << "\n";
    cin>>count;

    vector<int>arr(count);
    cout << "enter arr elements:" << "\n";
    for (size_t i = 0; i < count; i++)
    {
        /* code */
        cin>>arr[i];

    }

    int left=0;
    int right=count-1;
    int k;
    cout << "enter k:" << "\n";
    cin>>k;
    k%=count;

    int shift_direction;
    cout << "shift_direction in number(0 means left, 1 means right) " << "\n";
    cin>>shift_direction;

    
    int d=count-k;
        /* code */
      if(shift_direction==1){
        reverse(arr.begin(),arr.end());
        reverse(arr.begin(),arr.begin()+k);
        reverse(arr.begin()+k,arr.end());

      }
      else{
        reverse(arr.begin(),arr.begin()+k);
        reverse(arr.begin()+k,arr.end());
        reverse(arr.begin(),arr.end());
      }

    cout << "result is:" << "\n";
    for (size_t i = 0; i < count; i++)
    {
        /* code */
        cout<<arr[i]<<"\n";
    }
    

    return 0;
}









// #include <iostream>
// #include <vector>
// #include <algorithm>

// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int count;
//     if (!(cin >> count)) return 0;

//     vector<int> arr(count);
//     for (int i = 0; i < count; i++) {
//         cin >> arr[i];
//     }

//     int k;
//     cin >> k;
//     k %= count; // Crucial for when k > count

//     int shift_direction; // 0: Left, 1: Right
//     cin >> shift_direction;

//     if (shift_direction == 1) {
//         // Right shift
//         reverse(arr.begin(), arr.end());
//         reverse(arr.begin(), arr.begin() + k);
//         reverse(arr.begin() + k, arr.end());
//     } else {
//         // Left shift
//         reverse(arr.begin(), arr.begin() + k);
//         reverse(arr.begin() + k, arr.end());
//         reverse(arr.begin(), arr.end());
//     }

//     for (int i = 0; i < count; i++) {
//         cout << arr[i] << (i == count - 1 ? "" : " ");
//     }
//     cout << endl;

//     return 0;
// }