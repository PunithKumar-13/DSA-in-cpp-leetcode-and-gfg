/* //procedure -->

1.create 2d matrix 
2. call the func;
3. frst transpose the matrix with starting from i=0 and j=i+1 to < n;
    by swapping
    swap(matrix[i][j], matrix[j][i]);
4.after that reverse the rows now we have the rotated array 

    for example
    for the matrix
    {1,2,3}                   {1,4,7}                           {7  4  1}
    {4,5,6} ----- >transpose  {2,5,8} ----->reverse the rows    {8  5  2  }
    {7,8,9}                   {3,6,9}                           {  9  6  3}

    //time complexity O(n^2)
    //space complexity O(1)

 */
    

#include<bits/stdc++.h>
using namespace std;

void rotatematrix(vector<vector<int>> &matrix){
    int n = matrix.size(); 

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            swap(matrix[i][j], matrix[j][i]);   //transpose the matrix
        }
    }
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(), matrix[i].end()); //reverse the rows  clock wise 90 degree //anti clock wise 270 degree
        /*
        
          for(int j=0; j<n; j++) {
        int top = 0, bottom = n-1;
        while(top < bottom) {
            swap(matrix[top][j], matrix[bottom][j]); //anitclockwise 90 degree //clock wise 270 degree
            top++;
            bottom--;
        }
    }*/
    } 
}
int main(){
    vector<vector<int>> matrix = {
                                 {1,2,3},
                                 {4,5,6},
                                 {7,8,9}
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
Given Matrix:
Copy
1  2  3  4
5  6  7  8
9  10 11 12
13 14 15 16

Step 1: Transpose the matrix (i.e., swap matrix[i][j] with matrix[j][i])
The first loop runs through the matrix and transposes it by swapping elements. Let's trace the changes step by step.

Before Transpose:

1  2  3  4
5  6  7  8
9  10 11 12
13 14 15 16

Transpose Loop:

For i = 0, j ranges from 1 to 3.
swap(matrix[0][1], matrix[1][0]) -> Swap 2 and 5
swap(matrix[0][2], matrix[2][0]) -> Swap 3 and 9
swap(matrix[0][3], matrix[3][0]) -> Swap 4 and 13
Matrix after first row transpose:


1  5  9  13
2  6  7  8
3  7  11 12
4  8  12 16


For i = 1, j ranges from 2 to 3.
swap(matrix[1][2], matrix[2][1]) -> Swap 7 and 10
swap(matrix[1][3], matrix[3][1]) -> Swap 8 and 14

Matrix after second row transpose:

1  5  9  13
2  6  10 14
3  7  11 12
4  8  12 16

For i = 2, j = 3.
swap(matrix[2][3], matrix[3][2]) -> Swap 12 and 15
Matrix after third row transpose:


1  5  9  13
2  6  10 14
3  7  11 15
4  8  12 16

Transposed matrix:


1  5  9  13
2  6  10 14
3  7  11 15
4  8  12 16

Step 2: Reverse the rows
The next step is to reverse each row of the transposed matrix.

Reverse the first row: reverse([1, 5, 9, 13]) -> [13, 9, 5, 1]
Reverse the second row: reverse([2, 6, 10, 14]) -> [14, 10, 6, 2]
Reverse the third row: reverse([3, 7, 11, 15]) -> [15, 11, 7, 3]
Reverse the fourth row: reverse([4, 8, 12, 16]) -> [16, 12, 8, 4]

Matrix after reversing the rows:


13  9  5  1
14  10 6  2
15  11 7  3
16  12 8  4
Final Output:

After performing the transpose and row reversal, the final rotated matrix is:

13  9  5  1
14  10 6  2
15  11 7  3
16  12 8  4
*/