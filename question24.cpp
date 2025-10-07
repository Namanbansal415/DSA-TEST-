#include <iostream>
#include <vector>
using namespace std;

int findFloor(const vector<int>& arr, int key) {
    int left = 0, right = arr.size() - 1;
    int result = -1; // default if no element ≤ key

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] <= key) {
            result = arr[mid];   // potential floor
            left = mid + 1;      // move right to find larger ≤ key
        } else {
            right = mid - 1;
        }
    }

    return result;
}

int main() {
    int n, key;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    cin >> key;

    cout << findFloor(arr, key) << endl;
    return 0;
}
