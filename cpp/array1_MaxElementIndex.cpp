#include "D:/coding cpp/stdc++.h"
using namespace std;
// vector<int> v;
// int n=10;

// int fillArray(int *arr, int n)
// {
//         if (n <= 0) return std::numeric_limits<int>::min();

//     int_fast32_t first_largest = arr[0];
//     for (int i = 1; i < n; i++)
//     {
//         if (arr[i] > first_largest)
//         {
//             first_largest = arr[i];
//         }
//     }
//     return first_largest;
// }

// void printArray(int *arr,int n){
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// int main()
// {
//     for (int i = 0; i < n; i++)
//     {
//         int x;
//         if(!(cin >> x)){
//             break;
//         }
//         v.push_back(x);
//     }
// int y=v.size();
//    int maxval= fillArray(v.data(),y);
//     cout<<"the largest element in the array is "<<maxval<<endl;
//     cout<<'\n';
//     printArray(v.data(),y);
//     return 0;
// }

int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
for(int i=0;i<n;i++){
 cin>>arr[i];
};
int index=0;
int maxval=arr[0];
for(int i=1;i<n;i++){    
    if(arr[i]>maxval){
        maxval=arr[i];
        index=i;
    }
} 
cout<<"the largest element and its index here is"<<'\n'<<maxval<<'\n'<< index<<'\n'<<endl;
return 0;
}
 