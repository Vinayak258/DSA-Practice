#include <bits/stdc++.h>
using namespace std;

int badVersion;

bool isBadVersion(int version) {
    return version >= badVersion;
}

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

int main() {
    int n, bad;

    cout << "Enter total versions: ";
    cin >> n;

    cout << "Enter first bad version: ";
    cin >> bad;

    badVersion = bad;

    Solution obj;

    cout << "First Bad Version: "
         << obj.firstBadVersion(n) << endl;

    return 0;
}