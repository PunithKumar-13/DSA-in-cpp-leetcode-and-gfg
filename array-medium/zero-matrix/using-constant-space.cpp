/*

Procedure:

Create a 2D Matrix: Initialize a 2D vector (matrix) with integer values.

Call the Function: Invoke the setMatrix function, passing the matrix as an argument.

Initialize Variables:

Determine the number of rows (n) and columns (m) in the matrix.
Create a variable col0 and set it to 1. This will track if the first column needs to be zeroed.

Mark Rows and Columns:
Traverse the matrix using nested loops.
For each element, check if it is zero:
If it is zero, set the first element of that row (matrix[i][0]) to zero.
If the zero is in the first column (i.e., j == 0), set col0 to 0.
Otherwise, set the first element of that column (matrix[0][j]) to zero.
Set Marked Rows and Columns to Zero:

Use another set of nested loops to traverse the matrix starting from the second row and second column.
For each element, check if the first element of its row or the first element of its column is zero:
If true, set that element to zero.

Handle the First Row:
After processing the rest of the matrix, check if the first element of the first row (matrix[0][0]) is zero:
If true, set all elements in the first row to zero.

Handle the First Column:
Check the value of col0:
If col0 is zero, set all elements in the first column to zero.
Print the Final Matrix: After modifying the matrix, print the final state of the matrix to display the result.
//the time complexity is O(n*m) and space complexity is O(1) where n is the no of rows and m is the no of columns
*/


#include <bits/stdc++.h>
using namespace std;

void setMatrix(vector<vector<int>> &matrix) {
    // Check for empty matrix or empty rows to avoid undefined behavior
    if (matrix.empty() || matrix[0].empty()) return;

    // Get dimensions of the matrix
    int n = matrix.size();        // Number of rows
    int m = matrix[0].size();     // Number of columns

    // Variable to track if the first column needs to be zeroed
    int col0 = 1;

    // Step 1: Scan the matrix to mark rows and columns containing zeros
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 0) {  // Found a zero
                matrix[i][0] = 0;     // Mark the first element of the i-th row
                if (j == 0) {
                    col0 = 0;         // Mark first column using col0 if zero is in first column
                } else {
                    matrix[0][j] = 0; // Mark the first element of the j-th column
                }
            }
        }
    }

    // Step 2: Zero out the inner matrix (excluding first row and column) based on markers
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            // If the i-th row or j-th column is marked, set the element to zero
            if (matrix[i][0] == 0 || matrix[0][j] == 0) {
                matrix[i][j] = 0;
            }
        }
    }

    // Step 3: Handle the first row if it needs to be zeroed
    if (matrix[0][0] == 0) {
        for (int j = 0; j < m; j++) {  // Set all elements in the first row to zero
            matrix[0][j] = 0;
        }
    }

    // Step 4: Handle the first column if it needs to be zeroed
    if (col0 == 0) {
        for (int i = 0; i < n; i++) {  // Set all elements in the first column to zero
            matrix[i][0] = 0;
        }
    }
}

int main() {
    // Example matrix
   /*  vector<vector<int>> matrix = {{0,1,2,3},
                                 {2,0,3,4},
                                 {1,2,3,4},
                                 {4,3,0,2}}; */

    vector<vector<int>> matrix = {{0,1,2},
                                  {3,2,8},
                                  {4,0,8}};

    // Print the original matrix
    cout << "Original matrix:" << endl;
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[0].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Call the function to set zeros
    setMatrix(matrix);

    // Print the modified matrix
    cout << "\nFinal matrix after setting zeros:" << endl;
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[0].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
iteration

Step 1: Mark Rows and Columns

The first loop iterates through the matrix to mark the first row and first column for zeroing.

Iteration 1 (i=0, j=0): No action (1).
Iteration 2 (i=0, j=1): No action (2).
Iteration 3 (i=0, j=2): Found zero at (0, 2). Set matrix[0][0] to 0 and col0 remains 1. The matrix becomes:
0 2 0 3
1 2 1 1
1 2 1 1
0 1 2 2

Iteration 4 (i=0, j=3): No action (3).
Iteration 5 (i=1, j=0): No action (1).
Iteration 6 (i=1, j=1): No action (2).
Iteration 7 (i=1, j=2): No action (1).
Iteration 8 (i=1, j=3): No action (1).
Iteration 9 (i=2, j=0): No action (1).
Iteration 10 (i=2, j=1): No action (2).
Iteration 11 (i=2, j=2): No action (1).
Iteration 12 (i=2, j=3): No action (1).
Iteration 13 (i=3, j=0): Found zero at (3, 0). Set matrix[3][0] to 0. The matrix becomes:

0 2 0 3
1 2 1 1
1 2 1 1
0 1 2 2

Iteration 14 (i=3, j=1): No action (1).
Iteration 15 (i=3, j=2): No action (2).
Iteration 16 (i=3, j=3): No action (2).
------------------------------------------------------------------------------------------------

Step 2: Set Rows and Columns to Zero
Now we will set the rows and columns to zero based on the markers.

Iteration 1 (i=1, j=1): matrix[1][0] is 1 and matrix[0][1] is 2, no action.
Iteration 2 (i=1, j=2): matrix[1][0] is 1 and matrix[0][2] is 0, set matrix[1][2] to 0. The matrix becomes:
0 2 0 3
1 2 0 1
1 2 1 1
0 1 2 2

Iteration 3 (i=1, j=3): matrix[1][0] is 1 and matrix[0][3] is 3, no action.
Iteration 4 (i=2, j=1): matrix[2][0] is 1 and matrix[0][1] is 2, no action.
Iteration 5 (i=2, j=2): matrix[2][0] is 1 and matrix[0][2] is 0, set matrix[2][2] to 0. The matrix becomes:
0 2 0 3
1 2 0 1
1 2 0 1
0 1 2 2

Iteration 6 (i=2, j=3): matrix[2][0] is 1 and matrix[0][3] is 3, no action.

Iteration 7 (i=3, j=1): matrix[3][0] is 0, set matrix[3][1] to 0. The matrix becomes:

0 2 0 3
1 2 0 1
1 2 0 1
0 0 2 2

Iteration 8 (i=3, j=2): matrix[3][0] is 0, set matrix[3][2] to 0. The matrix becomes:
Iteration 9 (i=3, j=3): matrix[3][0] is 0, set matrix[3][3] to 0. The matrix becomes:
0 2 0 3
1 2 0 1
1 2 0 1
0 0 0 0

handle 1st row and column

Now we check if the first row needs to be set to zero. Since matrix[0][0] is 0, we set the entire first row to zero:
Setting first row to zero:

0 0 0 0
1 2 0 1
1 2 0 1
0 0 0 0

Next, we check if the first column needs to be set to zero. Since col0 is 0 (indicating that there was a zero in the first column), we set the entire first column to zero:

Setting first column to zero:

0 0 0 0
0 2 0 1
0 2 0 1
0 0 0 0

this is the final matrix

*/