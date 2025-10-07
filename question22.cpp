#include <iostream>
#include <vector>
using namespace std;

int upperBound(const vector<int>& arr, int key) {
    int left = 0, right = arr.size() - 1;
    int result = arr.size(); // default if all elements ≤ key

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] > key) {
            result = mid;      // potential upper bound
            right = mid - 1;   // move left to find first greater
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

    cout << upperBound(arr, key) << endl;
    return 0;
}
