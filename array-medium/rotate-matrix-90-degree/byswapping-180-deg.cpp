/* procedure -->

1.transpose the matrix by swapping with the logic iof 180 deg;
  i.e swap(mat[i][j] , mat[n-i-1][n-i-1]);
  from i=0  , j=0to n/2 since the matrix is symmetrical so no need to traverse till n 
2.if the mat has odd number like 3x3 then we have to handle the case 
  find the mid and swap with it
  mid = n/2;
  swap(mat[mid][j] , mat[mid][n-j-1]);
  timw complexity O(n^2)
  space complexity O(1)
 */

  
  #include<bits/stdc++.h>
using namespace std;

void rotatematrix(vector<vector<int>> &matrix){
    int n = matrix.size();

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            // Only swap half the elements to avoid double swap
            if(i < n/2 || (i == n/2 && j < n/2)) {
                swap(matrix[i][j], matrix[n-1-i][n-1-j]);
            }
        }
    }

}
int main(){
    vector<vector<int>> matrix ={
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

Perfect bro 👌 let’s **dry run** your `rotate180` on the 3×3 case step by step.

---

### Input:

```
1 2 3
4 5 6
7 8 9
```

`n = 3`

---

### Loop breakdown

We check condition:

```cpp
if(i < n/2 || (i == n/2 && j < n/2))
```

👉 For `n = 3`, `n/2 = 1` (integer division).

So:

* Rows `i=0` satisfy `i < 1`.
* Row `i=1` only swaps for `j < 1`.
* Row `i=2` never swaps (`i=2 >= 1`).

---

#### i = 0, j = 0

Swap `(0,0)` with `(2,2)` → swap `1` and `9`
Matrix:

```
9 2 3
4 5 6
7 8 1
```

#### i = 0, j = 1

Swap `(0,1)` with `(2,1)` → swap `2` and `8`
Matrix:

```
9 8 3
4 5 6
7 2 1
```

#### i = 0, j = 2

Swap `(0,2)` with `(2,0)` → swap `3` and `7`
Matrix:

```
9 8 7
4 5 6
3 2 1
```

---

#### i = 1, j = 0  (middle row, left half)

Swap `(1,0)` with `(1,2)` → swap `4` and `6`
Matrix:

```
9 8 7
6 5 4
3 2 1
```

#### i = 1, j = 1 → condition fails (`j < n/2` not true) → skip

#### i = 1, j = 2 → skip

---

#### i = 2 → all skipped (since `i >= n/2`)

---

### ✅ Final matrix after 180° rotation:

```
9 8 7
6 5 4
3 2 1
```

---

So the function works exactly as intended 🎯 — no double-swaps, handles odd size properly too.

Want me to also show you the **trace for a 4×4 (even size)** case so you see how it handles both even & odd?

*/