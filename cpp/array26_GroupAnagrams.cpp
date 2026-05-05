#include "D:/coding cpp/stdc++.h"
using namespace std;
#include<algorithm>
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if(!(cin>>n)|| n<=0){
        cerr<<"invalid \n";
        return 1;

    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    vector<string>arr(n);
for (int i = 0; i < n; i++){
   cout<<"enter string"<<i+1<<": ";
   getline(cin,arr[i]);
}
for (int i = 0; i < n; i++)
{
    cout<<"str"<<i+1<<':';
    for(char ch:arr[i] ){
     cout<<ch<<' ';
    }
    cout<<"\n";
    /* code */
}

//logic
unordered_map<string,vector<string>>mpp;
int s=arr.size();

 for(string s:arr ){
    string temp= s;

    std::sort(temp.begin(),temp.end());
    mpp[temp].push_back(s);
 }
 
 


for (auto &p : mpp) {
    cout << p.first << " -> ";
    for (const string& word : p.second) {
        cout << word << " ";
    }
    cout << "\n";
}
    return 0;
}