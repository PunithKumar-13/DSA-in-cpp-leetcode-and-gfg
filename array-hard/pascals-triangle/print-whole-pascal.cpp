/* procedure->

1.pass the Number of rows to function;
2.in the fun initialise ans vector and store all rows inside the vector
   and call another function to generate the rows 
3.in generate row function
  initilise a ans as 1 and pushback since 1 is the starting pascal elemnt
4.run the for until < row and 
  generate the each row by using 2nd variation of pascal
  i.e 
  ans = ans*(row-col) //for numanator
  ans = ans/col //for denominator
5.return the ans 

 */

#include<bits/stdc++.h>
using namespace std;

vector<int> generateRow(int row){
    long long res=1;
    vector<int> rowArray;
    rowArray.push_back(1);

    for(int col=1;col<row;col++){
        res = res*(row-col);
        res =res/col;
        rowArray.push_back(res);
    }
    return rowArray;
}


vector<vector<int>> pascalTriangle(int n){
    vector<vector<int>> resultarray;
    for(int row =1;row<=n;row++){
        resultarray.push_back(generateRow(row));
    }
    return resultarray;
}
int main(){
    int N =5;
    vector<vector<int>> result = pascalTriangle(N);
    for(auto it: result){
        for( auto ele : it){
            cout<< ele <<" "; 
        }
        cout<<endl;
    }
    return 0;
}
/* 
iteration-->

**Tracing the Code**

 **1. Main Function**:
- **Input**: `n = 5` (we want the first 5 rows of Pascal's Triangle).
- **Call**: `pascalTriangle(n)` is invoked with `n = 5`.

#### **2. pascalTriangle(n) Function**:
- **Create a vector** `ans` to store the rows of Pascal's Triangle.
- **Loop** through rows `1 to 5`, invoking `generateRow(row)` for each row.
    - For each row, the resulting row is stored in the `ans` vector.

#### **3. generateRow(row) Function**:
The function generates a single row of Pascal’s Triangle using the previous row's values. Let's trace the row generation for each of the first 5 rows:

- **Row 1 (`row = 1`)**:
  - Initialize `ans = 1`, and add the first `1` to `ansRow`.
  - No further calculations are done because there’s only one element in row 1.
  - Return `ansRow = [1]`.

- **Row 2 (`row = 2`)**:
  - Initialize `ans = 1`, and add the first `1` to `ansRow`.
  - For `col = 1`, calculate `ans = 1 * (2 - 1) / 1 = 1`, then add `1` to `ansRow`.
  - Return `ansRow = [1, 1]`.

- **Row 3 (`row = 3`)**:
  - Initialize `ans = 1`, and add the first `1` to `ansRow`.
  - For `col = 1`, calculate `ans = 1 * (3 - 1) / 1 = 2`, then add `2` to `ansRow`.
  - For `col = 2`, calculate `ans = 2 * (3 - 2) / 2 = 1`, then add `1` to `ansRow`.
  - Return `ansRow = [1, 2, 1]`.

- **Row 4 (`row = 4`)**:
  - Initialize `ans = 1`, and add the first `1` to `ansRow`.
  - For `col = 1`, calculate `ans = 1 * (4 - 1) / 1 = 3`, then add `3` to `ansRow`.
  - For `col = 2`, calculate `ans = 3 * (4 - 2) / 2 = 3`, then add `3` to `ansRow`.
  - For `col = 3`, calculate `ans = 3 * (4 - 3) / 3 = 1`, then add `1` to `ansRow`.
  - Return `ansRow = [1, 3, 3, 1]`.

- **Row 5 (`row = 5`)**:
  - Initialize `ans = 1`, and add the first `1` to `ansRow`.
  - For `col = 1`, calculate `ans = 1 * (5 - 1) / 1 = 4`, then add `4` to `ansRow`.
  - For `col = 2`, calculate `ans = 4 * (5 - 2) / 2 = 6`, then add `6` to `ansRow`.
  - For `col = 3`, calculate `ans = 6 * (5 - 3) / 3 = 4`, then add `4` to `ansRow`.
  - For `col = 4`, calculate `ans = 4 * (5 - 4) / 4 = 1`, then add `1` to `ansRow`.
  - Return `ansRow = [1, 4, 6, 4, 1]`.

#### **4. Back to Main Function**:
- After generating all the rows, the `ans` vector contains:
  ```
  [[1], [1, 1], [1, 2, 1], [1, 3, 3, 1], [1, 4, 6, 4, 1]]
  ```
- **Output**: The rows are printed to the console. The final output is:

```
1 
1 1 
1 2 1 
1 3 3 1 
1 4 6 4 1 
``` */



