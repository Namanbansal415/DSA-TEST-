#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m; // n = rows, m = columns (should be same for square)

    if (n != m) {
        cout << "Not a square hall!" << endl;
        return 0;
    }

    vector<vector<int>> hall(n, vector<int>(m));

    // Input the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> hall[i][j];
        }
    }

    long long primarySum = 0, secondarySum = 0;

    for (int i = 0; i < n; i++) {
        primarySum += hall[i][i];          // ↘ primary diagonal
        secondarySum += hall[i][n - i - 1]; // ↙ secondary diagonal
    }

    cout << "1st Diagonal (↘): " << primarySum << endl;
    cout << "2nd Diagonal (↙): " << secondarySum << endl;

    return 0;
}
