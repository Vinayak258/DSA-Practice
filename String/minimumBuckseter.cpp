
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] == 'H') {

                // Already fed by bucket on left
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                }

                // Place bucket on right
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    count++;
                }

                // Otherwise place bucket on left
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    count++;
                }

                // Impossible to feed hamster
                else {
                    return -1;
                }
            }
        }

        return count;
    }
};

int main() {
    Solution obj;

    string hamsters;

    cout << "Enter hamster string: ";
    cin >> hamsters;

    int ans = obj.minimumBuckets(hamsters);

    cout << "Minimum number of buckets: " << ans << endl;

    return 0;
}
