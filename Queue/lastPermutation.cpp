#include <iostream>
#include <vector>
#include <deque>

using namespace std;

class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        deque<int> dq;
        
        for (int x : arr) {
            if (dq.empty() || x >= dq.front()) {
                dq.push_front(x);
            } else {
                dq.push_back(x);
            }
        }
        
        return vector<int>(dq.begin(), dq.end());
    }
};

void printVector(const vector<int>& vec) {
    cout << "[";
    for (size_t i = 0; i < vec.size(); ++i) {
        cout << vec[i] << (i + 1 < vec.size() ? ", " : "");
    }
    cout << "]" << endl;
}

int main() {
    Solution sol;

    // Example 1
    vector<int> arr1 = {3, 1, 2, 4};
    cout << "Output 1: ";
    printVector(sol.largestPermutation(arr1)); // Expected: [4, 3, 1, 2]

    // Example 2
    vector<int> arr2 = {2, 5, 1, 7, 3};
    cout << "Output 2: ";
    printVector(sol.largestPermutation(arr2)); // Expected: [7, 5, 2, 1, 3]

    // Example 3
    vector<int> arr3 = {1, 2, 3, 4};
    cout << "Output 3: ";
    printVector(sol.largestPermutation(arr3)); // Expected: [4, 3, 2, 1]

    return 0;
}