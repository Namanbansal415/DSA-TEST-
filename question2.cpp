#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;  
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long expectedSum = (long long)n * (n + 1) / 2;
    long long actualSum = 0;
    for (int num : arr) {
        actualSum += num;
    }

    cout << (expectedSum - actualSum) << endl;
    return 0;
}
