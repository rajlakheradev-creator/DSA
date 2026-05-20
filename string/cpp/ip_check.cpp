#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cout << "string should be in ip format (192.168.1.1):" << "\n";
    cin >> s;
    
    int count = s.length();
    char target = '.';
    int coun = 0;
    
    // Start with true, look for any reason to fail
    bool valid = true; 
    int num = 0;
    string num2 = "";

    for (size_t i = 0; i < count; i++) {
        if (s[i] == target) {
            coun++;
        }

        if (isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            num2 += s[i];
        }

        if (s[i] == target || i == count - 1) {
            if (!num2.empty()) {

                // Check leading zero rule: if bad, set valid to false
                if (num2.length() > 1 && num2[0] == '0') {
                    valid = false;
                }
                
                // Check range rule: must be between 0 and 255
                if (num < 0 || num > 255) {
                    valid = false;
                }


            }
            
            else {
                // Handles consecutive dots or starting/ending with a dot
                valid = false;
            }
            
            // Reset trackers for the next segment
            num = 0;
            num2 = "";
        }
    }

    // Ensure there were exactly 3 dots. 
    // Notice we use '!=' so we don't accidentally turn a false back to true.
    if (coun != 3) {
        valid = false;
    }

    if (valid == true) {
        cout << "ip is verified true" << "\n";
    } else {
        cout << "ip is verified false" << "\n";
    }
    
    return 0;
}