/* problem - rotate the matrix by 90 , 180 degree;

procedure -

1.create 2d vector;
2.call the function 
3.initialise a result vector that stores the rotated matrix of the same size of original matrix;
  i.e vector<vector<int>> res(n, vector<int>(n));
  vector<vector<int>>:

This is a 2D vector (a vector of vectors) in C++. Each element in the outer vector is itself a vector of integers.
In other words, res is a vector of vectors, where each inner vector represents a row of the matrix. 

res(n, vector<int>(n)):

n is the size of the matrix mat. For example, if mat is a 4x4 matrix, n would be 4.
The expression vector<int>(n) creates a vector with n elements, each initialized to 0 (since int is a numeric type and its default value is 0).
res(n, vector<int>(n)) initializes res as a 2D vector with n rows, and each row is a vector of n integers, each initialized to 0.

4.to rotatematrix we just change the elements by 

  matrix[i][j] to res [j][n-i-1] ----this is for 90 degree clock  and counter for 270 

  matrix[i][j] to res[n-j-1][i]  -- this is for 90 counterclock and clock for 270;

  result[n-i-1][n-j-1] = matrix[i][j]; clockwise and aniti clockwise 180 degree ;

5.store the res to matrix again 
6.and print the matrix now we have the rotated matrix
7.time complexity is O(n^2) and space complexity is O(n^2);
 */
#include<bits/stdc++.h>
using namespace std;

void rotatematrix(vector<vector<int>> &matrix){
    int n = matrix.size(); 

    vector<vector<int>> result(n, vector<int> (n));

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
             result[n-j-1][i] = matrix[i][j]; //counter clockwise  90 degree; //270 degree clockwise
             //result[j][n-i-1] = matrix[i][j];  //clockwise 90 degree;  //270 degree counter clockwise

             //result[n-i-1][n-j-1] = matrix[i][j]; //clockwise and aniti clockwise 180 degree this is also same for brute force 180 deg;
             //
        }
    }
    matrix = result;
}
int main(){
    vector<vector<int>> matrix = {
                                 {1,2,3,4},
                                 {5,6,7,8},
                                 {9,10,11,12},
                                 {13,14,15,16}
                                };

    cout<<"the rotated matrix is :"<<endl;

     rotatematrix(matrix); 

     for(auto &mat: matrix){
        for(auto y : mat){
            cout<<y <<" ";
        }
        cout<<endl;
     }

    return 0;
}

/*

initialsie res vector--<

res = {
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0}
};

--------------------------------------------
Iteration 1 (i = 0):
mat[0][0] = 1 → res[0][3] = 1
mat[0][1] = 2 → res[1][3] = 2
mat[0][2] = 3 → res[2][3] = 3
mat[0][3] = 4 → res[3][3] = 4

res = {
    {0, 0, 0, 1},
    {0, 0, 0, 2},
    {0, 0, 0, 3},
    {0, 0, 0, 4}
};
--------------------------------------------
Iteration 2 (i = 1):
mat[1][0] = 5 → res[0][2] = 5
mat[1][1] = 6 → res[1][2] = 6
mat[1][2] = 7 → res[2][2] = 7
mat[1][3] = 8 → res[3][2] = 8

res = {
    {0, 0, 5, 1},
    {0, 0, 6, 2},
    {0, 0, 7, 3},
    {0, 0, 8, 4}
};
--------------------------------------------
Iteration 3 (i = 2):

mat[2][0] = 9 → res[0][1] = 9
mat[2][1] = 10 → res[1][1] = 10
mat[2][2] = 11 → res[2][1] = 11
mat[2][3] = 12 → res[3][1] = 12

res = {
    {0, 9, 5, 1},
    {0, 10, 6, 2},
    {0, 11, 7, 3},
    {0, 12, 8, 4}
};
--------------------------------------------

Iteration 4 (i = 3):
mat[3][0] = 13 → res[0][0] = 13
mat[3][1] = 14 → res[1][0] = 14
mat[3][2] = 15 → res[2][0] = 15
mat[3][3] = 16 → res[3][0] = 16
After the fourth iteration, res looks like:

res = {
    {13, 9, 5, 1},
    {14, 10, 6, 2},
    {15, 11, 7, 3},    which is the final 90 deg array
    {16, 12, 8, 4}
};






*/