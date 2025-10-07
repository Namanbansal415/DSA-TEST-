#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    if (n == 1) {
        cout << 1 << endl;
        return 0;
    }

    int a = 1, b = 1; // ways to reach step 0 and step 1
    int ways = 0;

    for (int i = 2; i <= n; i++) {
        ways = a + b; // f(n) = f(n-1) + f(n-2)
        a = b;
        b = ways;
    }

    cout << ways << endl;
    return 0;
}
