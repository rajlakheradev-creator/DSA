#include "D:/coding cpp/stdc++.h"
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cout << "enter n:" << "\n";
    cin >> n;
    unordered_map<int, int> mp;

    vector<pair<int, int>> arr(n);
    cout << "enter ele:" << "\n";
    for (size_t i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;
        arr[i] = {a, b};
    }

    cout << "Symmetric pairs are:" << "\n";
    for (const auto &x : arr)
    {
        if (mp.find(x.second) != mp.end() && mp[x.second] == x.first)
        {
            cout << "(" << x.second << "," << x.first << ")" << "\n";
        }
        else
        {
            mp[x.first] = x.second;
        }
    }

    return 0;
}