/*
procedure--;

Input Matrix:

Start with a matrix mat of size m x n.
Initialize Boundaries:

Set initial boundaries to track the current edges of the matrix:
top = 0
bottom = m - 1 (last row index)
left = 0
right = n - 1 (last column index)
Result Array:

Initialize an empty result array res[] to store the elements in spiral order.
Start the Loop:

Loop through the matrix while adjusting the boundaries (top, bottom, left, right):
The loop will continue as long as top <= bottom and left <= right.

Traverse the Top Row (left to right):
For the current top row, traverse from left to right:
Append mat[top][i] to res[] for each i from left to right.
After traversing the top row, increment top to move the top boundary down.

Traverse the Right Column (top to bottom):
For the current right column, traverse from top to bottom:
Append mat[i][right] to res[] for each i from top to bottom.
After traversing the right column, decrement right to move the right boundary left.

Traverse the Bottom Row (right to left) (if exists):
If top <= bottom, traverse the current bottom row from right to left:
Append mat[bottom][i] to res[] for each i from right to left.
After traversing the bottom row, decrement bottom to move the bottom boundary up.

Traverse the Left Column (bottom to top) (if exists):
If left <= right, traverse the current left column from bottom to top:
Append mat[i][left] to res[] for each i from bottom to top.
After traversing the left column, increment left to move the left boundary right.

Repeat Steps 5-8:

Repeat steps 5 through 8 until all elements of the matrix are traversed (i.e., when top > bottom or left > right).
Return Result:

The res[] array will contain the elements of the matrix in spiral order. Return res[] as the result.
*/


#include<bits/stdc++.h>
using namespace std;

vector<int> spiralMatrix(vector<vector<int>> &matrix){
    int n = matrix.size();
    int m = matrix[0].size();

    vector<int> result;
    int top =0, bottom=n-1 , left=0 , right= m-1;

    while(top <=bottom && left<=right){

       for(int i = left ; i<=right;i++ ){
        result.push_back(matrix[top][i]);
       }
       top++;

       for(int i=top ;i<=bottom;i++){
        result.push_back(matrix[i][right]);
       }
       right--;

       if(top <=bottom){
        for(int i=right;i>=left;i--){
            result.push_back(matrix[bottom][i]);
        }
        bottom--;
       }

       if(left <=right){
        for(int i=bottom ;i>=top;i--){
            result.push_back(matrix[i][left]);
        }
        left++;
       }
    }

    return result;
}


int main(){
    
    vector<vector<int>> matrix = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
         };

    cout<<"the rotated matrix is :"<<endl;
    vector<int> res = spiralMatrix(matrix);

    for(int c: res){
        cout<<c <<" ";
    }
    return 0;
}


/*
First Iteration (top = 0, bottom = 3, left = 0, right = 3):
Print the top row from left to right (top = 0):

Traverse from left = 0 to right = 3:
mat[0][0] = 1, mat[0][1] = 2, mat[0][2] = 3, mat[0][3] = 4
Result Array after this step:

res = [1, 2, 3, 4]
Increment top: top = 1 (we've finished the top row, so we move the top boundary down)

-------------------------------------------------------------
Print the right column from top to bottom (right = 3):

Traverse from top = 1 to bottom = 3:
mat[1][3] = 8, mat[2][3] = 12, mat[3][3] = 16
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16]
Decrement right: right = 2 (we've finished the right column, so we move the right boundary left)

-------------------------------------------------------------

Print the bottom row from right to left (bottom = 3):

Traverse from right = 2 to left = 0:
mat[3][2] = 15, mat[3][1] = 14, mat[3][0] = 13
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16, 15, 14, 13]
Decrement bottom: bottom = 2 (we've finished the bottom row, so we move the bottom boundary up)

-------------------------------------------------------------

Print the left column from bottom to top (left = 0):

Traverse from bottom = 2 to top = 1:
mat[2][0] = 9, mat[1][0] = 5
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5]
Increment left: left = 1 (we've finished the left column, so we move the left boundary right)

-------------------------------------------------------------

Second Iteration (top = 1, bottom = 2, left = 1, right = 2):
Print the top row from left to right (top = 1):

Traverse from left = 1 to right = 2:
mat[1][1] = 6, mat[1][2] = 7
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7]
Increment top: top = 2 (we've finished the top row, so we move the top boundary down)
-------------------------------------------------------------

Print the right column from top to bottom (right = 2):

Traverse from top = 2 to bottom = 2:
mat[2][2] = 11
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11]
Decrement right: right = 1 (we've finished the right column, so we move the right boundary left)

-------------------------------------------------------------
Print the bottom row from right to left (bottom = 2):

Traverse from right = 1 to left = 1:
mat[2][1] = 10
Result Array after this step:

res = [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10]
Decrement bottom: bottom = 1 (we've finished the bottom row, so we move the bottom boundary up)

-------------------------------------------------------------
Print the left column from bottom to top (left = 1):

No elements left in the left column because top > bottom.
Third Iteration (top = 2, bottom = 1, left = 1, right = 1):
At this point, top = 2, bottom = 1, left = 1, and right = 1, so the loop terminates because the condition top <= bottom && left <= right is no longer satisfied.

Final Result:

[1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10]
*/