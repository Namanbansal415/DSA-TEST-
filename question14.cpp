#include <iostream>
using namespace std;

void printNumbers(int n) {
    if (n == 0) return;          // base case
    printNumbers(n - 1);         // print numbers before n
    cout << n << " ";            // then print n
}

int main() {
    int n;
    cin >> n;
    printNumbers(n);
    cout << endl;
    return 0;
}
