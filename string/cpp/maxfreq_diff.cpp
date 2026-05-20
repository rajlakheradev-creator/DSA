#include <iostream>
#include <unordered_map>
#include <string>
#include <climits>

using namespace std;

int main() {
    // Fast I/O
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cout << "enter str:" << "\n";
    string s;
    cin >> s;
 
    // Key change: Use char as the key, and start with an empty map
    unordered_map<char, int> mp;

    // Loop through each character 'c' in string 's' and increment its frequency
    for (char c : s) {
        mp[c]++;
    }

    int maxi = INT_MIN;
    int mini = INT_MAX;
    char maxichar = ' ';
    char minichar = ' ';

    // Find the max and min frequencies
    for (auto it : mp) {
        if (it.second > maxi) {
            maxi = it.second;
            maxichar = it.first;
        }
        if (it.second < mini) {
            mini = it.second;
            minichar = it.first;
        }
    }

    cout << "\nans is :" << "\n";
    cout << "Min frequency: " << mini << " (Character: '" << minichar << "')\n";
    cout << "Max frequency: " << maxi << " (Character: '" << maxichar << "')\n";
    
    return 0;
}