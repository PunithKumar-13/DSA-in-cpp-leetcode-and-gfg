/* //problem -> given a matrix if the roes or columns in the matrix contain zero make  all elements in that row and column zero

procedure->
1.create  a 2d matrix;
2.call the function;
3. create  two vectors rows and columns of the same size of matrix rows and columns
   matrix.size() will give size of rows and matrix[0].size(); will give the size of columns in the frst rows(size of col size matrix has same no of columns)
   and set those matrices to false
4.traverse the matrxi with for loop and find when the matrix has 0 in the rows and columns 
  if true then set rows and colums to true;
5.after this run another for loop for setting matrix row and col to zero 
  check if row or col has any zero if true then set that matrix index to 0;   
  //the time complexity is O(n*m) and space complexity is O(n+m) where n is the no of rows and m is the no of columns
6.return the matrix;         
 */
#include<bits/stdc++.h>
using namespace std;

void setMatrix(vector<vector<int>> &matrix){

    int n= matrix.size() , m = matrix[0].size();

    vector<bool> rows(n,false)  , columns(m,false);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j] == 0){
                rows[i] = true;
                columns[j] = true;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(rows[i] || columns[j]){
                matrix[i][j] =0;
            }
        }
    }

}
int main(){
    vector<vector<int>> matrix = {{1,2,0,3},
                                  {1,2,1,1},
                                  {1,2,1,1},
                                  {1,1,2,2}};
    cout<<"the final matrix :"<<endl;
                              
    setMatrix(matrix);  
    

    for(int i=0;i<matrix.size();i++){
        for(int j=0;j<matrix[0].size();j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}

/*
iteration --

If mat[i][j] == 0, it marks the corresponding row i and column j to be zeroed.
rows[i] = true marks row i as needing to be zeroed.
cols[j] = true marks column j as needing to be zeroed.

rows = {false, false, false, false}
cols = {false, false, false, false}

1st row iteration
Iteration through matrix:
i = 0, j = 0: mat[0][0] = 1 (not zero) → no change.
i = 0, j = 1: mat[0][1] = 2 (not zero) → no change.
i = 0, j = 2: mat[0][2] = 0 (zero) → set rows[0] = true and cols[2] = true.
i = 0, j = 3: mat[0][3] = 3 (not zero) → no change.

rows = {true, false, false, false}
cols = {false, false, true, false}

2nd row iteartion
i = 1, j = 0: mat[1][0] = 1 (not zero) → no change.
i = 1, j = 1: mat[1][1] = 2 (not zero) → no change.
i = 1, j = 2: mat[1][2] = 1 (not zero) → no change.
i = 1, j = 3: mat[1][3] = 1 (not zero) → no change.

rows = {true, false, false, false}
cols = {false, false, true, false}

for 3rd and 4th row no change happens since there are no zeroes

-------------------------------------------------------------------

now make the row and col zero by iterating
Now that we have identified the rows and columns that need to be zeroed, we go over the matrix again and set mat[i][j] to zero if rows[i] == true or cols[j] == true.

Iteration through matrix again:
i = 0, j = 0: rows[0] == true or cols[0] == false → set mat[0][0] = 0.
i = 0, j = 1: rows[0] == true or cols[1] == false → set mat[0][1] = 0.
i = 0, j = 2: rows[0] == true or cols[2] == true → set mat[0][2] = 0.
i = 0, j = 3: rows[0] == true or cols[3] == false → set mat[0][3] = 0.

0 0 0 0
1 2 1 1
1 2 1 1
1 1 2 2

i = 1, j = 0: rows[1] == false or cols[0] == false → no change.
i = 1, j = 1: rows[1] == false or cols[1] == false → no change.
i = 1, j = 2: rows[1] == false or cols[2] == true → set mat[1][2] = 0.
i = 1, j = 3: rows[1] == false or cols[3] == false → no change.

0 0 0 0
1 2 0 1
1 2 1 1
1 1 2 2

i = 2, j = 0: rows[2] == false or cols[0] == false → no change.
i = 2, j = 1: rows[2] == false or cols[1] == false → no change.
i = 2, j = 2: rows[2] == false or cols[2] == true → set mat[2][2] = 0.
i = 2, j = 3: rows[2] == false or cols[3] == false → no change.

0 0 0 0
1 2 0 1
1 2 0 1
1 1 2 2

i = 3, j = 0: rows[3] == false or cols[0] == false → no change.
i = 3, j = 1: rows[3] == false or cols[1] == false → no change.
i = 3, j = 2: rows[3] == false or cols[2] == true → set mat[3][2] = 0.
i = 3, j = 3: rows[3] == false or cols[3] == false → no change.
After the fourth row:

0 0 0 0
1 2 0 1
1 2 0 1
1 1 0 2

0 0 0 0
1 2 0 1
1 2 0 1
1 1 0 2

which is the final matrix

*/