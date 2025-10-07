#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "Invalid input size." << endl;
        return 1;
    }

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxFood = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > maxFood)
            maxFood = arr[i];
    }

    cout << maxFood << endl;
    return 0;
}
