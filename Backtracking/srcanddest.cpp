#include <iostream>
#include <vector>
using namespace std;

// Check if we can move to cell (i, j)
bool canWePlace(vector<vector<int>> &grid, int i, int j) {
    int n = grid.size();
    return (i >= 0 && j >= 0 && i < n && j < n && grid[i][j] == 1);
}

int findNumberOfWays(vector<vector<int>> &grid, int i, int j) {
    int n = grid.size();

    // Base case: reached destination
    if (i == n - 1 && j == n - 1) {
        return 1;
    }

    int ans = 0;
    grid[i][j] = 2; // mark as visited

    // Move Down
    if (canWePlace(grid, i + 1, j)) {
        ans += findNumberOfWays(grid, i + 1, j);
    }

    // Move Right
    if (canWePlace(grid, i, j + 1)) {
        ans += findNumberOfWays(grid, i, j + 1);
    }

    grid[i][j] = 1; // backtrack
    return ans;
}

int main() {
    vector<vector<int>> grid = {
        {1, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    cout << "Number of ways: " << findNumberOfWays(grid, 0, 0) << endl;
    return 0;
}
