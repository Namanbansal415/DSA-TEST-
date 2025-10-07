#include <iostream>
#include <vector>
using namespace std;

// Recursive function to sum array elements
int sumArray(vector<int>& arr, int n) {
    if (n == 0) return 0;          // base case: no elements
    return arr[n-1] + sumArray(arr, n-1); // last element + sum of rest
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << sumArray(arr, n) << endl;
    return 0;
}
