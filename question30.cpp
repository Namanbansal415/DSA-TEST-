#include <iostream>
#include <vector>
using namespace std;

bool activatePortal(const vector<vector<int>>& matrix, int target) {
    int n = matrix.size();
    int m = matrix[0].size();
    
    int row = 0, col = m - 1; // start top-right

    while (row < n && col >= 0) {
        if (matrix[row][col] == target)
            return true;        // portal found
        else if (matrix[row][col] > target)
            col--;              // move left
        else
            row++;              // move down
    }

    return false;               // portal not found
}

int main() {
    int n, m, target;
    cin >> n >> m;
    vector<vector<int>> matrix(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> matrix[i][j];

    cin >> target;

    if (activatePortal(matrix, target))
        cout << "Activated" << endl;
    else
        cout << "Failed" << endl;

    return 0;
}
