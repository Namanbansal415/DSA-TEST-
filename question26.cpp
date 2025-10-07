#include <iostream>
#include <vector>
using namespace std;

pair<int,int> findScroll(const vector<vector<int>>& matrix, int target) {
    int n = matrix.size();
    int m = matrix[0].size();
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == target) {
                return {i, j}; // found, return 0-based indices
            }
        }
    }
    return {-1, -1}; // not found
}

int main() {
    int n, m, target;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> matrix[i][j];

    cin >> target;

    pair<int,int> pos = findScroll(matrix, target);
    cout << "(" << pos.first << "," << pos.second << ")" << endl;
    return 0;
}
