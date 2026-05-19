#include <iostream>
#include <vector>

using namespace std;

/**
 * @brief Checks if it is safe to place a knight at position (i, j).
 * * This function only checks the four "upward" attacking positions because
 * the backtracking algorithm fills the board from top to bottom. Therefore,
 * there will never be a knight in a lower row that can attack the current position.
 * * @param grid The current state of the chessboard.
 * @param i The row index to check.
 * @param j The column index to check.
 * @return true if a knight can be placed safely, false otherwise.
 */
bool canWePlace(vector<vector<char>> &grid, int i, int j) {
    // Check top-left positions
    if (i - 1 >= 0 && j - 2 >= 0 && grid[i - 1][j - 2] == 'K') return false;
    if (i - 2 >= 0 && j - 1 >= 0 && grid[i - 2][j - 1] == 'K') return false;

    // Check top-right positions
    if (i - 1 >= 0 && j + 2 < grid[0].size() && grid[i - 1][j + 2] == 'K') return false;
    if (i - 2 >= 0 && j + 1 < grid[0].size() && grid[i - 2][j + 1] == 'K') return false;

    return true;
}

/**
 * @brief The main backtracking function to find all ways to place k knights.
 * * @param m The total number of rows on the board.
 * @param n The total number of columns on the board.
 * @param grid The chessboard.
 * @param k The number of knights remaining to be placed.
 * @param i The starting row for the current search.
 * @param j The starting column for the current search.
 */
void knights(int m, int n, vector<vector<char>> &grid, int k, int i, int j) {
    // Base Case: If all k knights have been successfully placed, print the board.
    if (k == 0) {
        cout << "------ Solution ------\n";
        for (int row = 0; row < m; row++) {
            for (int col = 0; col < n; col++) {
                cout << grid[row][col] << " ";
            }
            cout << endl;
        }
        cout << "----------------------\n";
        return;
    }

    // If we move past the last column, go to the next row.
    if (j == n) {
        knights(m, n, grid, k, i + 1, 0);
        return;
    }

    // If we move past the last row, we have explored all cells.
    if (i == m) {
        return;
    }
    
    // Iterate through all cells starting from the current position (i, j).
    // This loop structure is an optimization to avoid re-checking cells.
    for (int row = i; row < m; ++row) {
        // For the first row of this iteration, start from column `j`.
        // For all subsequent rows, start from column 0.
        for (int col = (row == i) ? j : 0; col < n; ++col) {
            
            // If it's safe to place a knight here...
            if (canWePlace(grid, row, col)) {
                
                // Action: Place the knight.
                grid[row][col] = 'K';
                
                // Recurse: Try to place the remaining k-1 knights starting from the next cell.
                knights(m, n, grid, k - 1, row, col + 1);
                
                // Backtrack: Remove the knight to explore other possibilities.
                grid[row][col] = '.';
            }
        }
    }
}

int main() {
    // Define board size and number of knights
    int n = 3;
    int m = 3;
    int k = 5;

    // Create an empty board filled with '.'
    vector<vector<char>> grid(m, vector<char>(n, '.'));

    cout << "Finding all ways to place " << k << " knights on a " << m << "x" << n << " board." << endl;

    // Initial call to the backtracking function
    knights(m, n, grid, k, 0, 0);

    return 0;
}
