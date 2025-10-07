#include <iostream>
#include <vector>
using namespace std;

int findCeil(const vector<int>& arr, int key) {
    int left = 0, right = arr.size() - 1;
    int result = -1; // default if no element ≥ key

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= key) {
            result = arr[mid];   // potential ceil
            right = mid - 1;     // move left to find smaller ≥ key
        } else {
            left = mid + 1;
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

    cout << findCeil(arr, key) << endl;
    return 0;
}
