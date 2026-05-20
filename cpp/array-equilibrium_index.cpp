#include "D:/coding cpp/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int count;
    cout << "enter count" << "\n";
    cin >> count;

    vector<int> arr(count);
    cout << "enter elements:" << "\n";
    for (int i = 0; i < count; i++) {
        cin >> arr[i];
    }

    int totalsum = 0;
    int balance_point = -1;
    for (int x : arr) {
        totalsum += x;
    }

    int leftsum = 0;
    for (int i = 0; i < count; i++) {
        int rightsum = totalsum - leftsum - arr[i];
        if (leftsum == rightsum) {
            balance_point = i;
            break;
        }
        leftsum += arr[i];
    }

    cout << "the totalsum and balance_point are:" << "\n";
    cout << totalsum << "\n";
    cout << balance_point << "\n";

    return 0;
}
