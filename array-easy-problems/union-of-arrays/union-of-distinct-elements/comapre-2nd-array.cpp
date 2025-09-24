#include<iostream>
#include<vector>

using namespace std;

vector<int> unionArray(vector<int> &a, vector<int> &b){
    vector<int> resultArray = a;

    for(int i=0;i<b.size();i++){

        int j;
        for(j=0;j<a.size();j++){
            if(a[j] == b[i])
            break;
        }

        if(j == a.size()){
            resultArray.push_back(b[i]);
        }
    }
    return resultArray;
}

int main() {
    // Sample arrays for demonstration
    vector<int> array1 = {1, 2, 3, 4, 5};
    vector<int> array2 = {6,2,1, 7};     //dupliacte elements and distinct elements
 

    // Display the input arrays
    cout << "The 2 array elements are:" << endl;
    cout << "Array 1: ";
    for (int c : array1) {
        cout << c << " ";  // Print elements of array1
    }
    cout << endl;

    cout << "Array 2: ";
    for (int f : array2) {
        cout << f << " ";  // Print elements of array2
    }
    cout << endl;

    // Get the union of the two arrays
    vector<int> result = unionArray(array1, array2);

    // Display the union result
    cout << "The union of these two arrays is:" << endl;
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";  // Print each element of the result
    }
    cout << endl;

    return 0;
}

/*

iteration

So at the start:

a = {1, 2, 3, 4, 5}
b = {6, 2, 1, 7, 8}
res = {1, 2, 3, 4, 5}


The program will loop through each element in
array b (i.e., b[0] = 6, b[1] = 2, b[2] = 1, b[3] = 7, b[4] = 8) 
and check if the element is already in array a. If it is not in a,
the element will be added to the result vector res.

Iteration 1 (b[0] = 6):
The program checks if 6 exists in a:

for (j = 0; j < a.size(); j++) {
    if (a[j] == b[i])
        break;
}
j = 0: a[0] = 1, a[0] != 6 → continue checking.
j = 1: a[1] = 2, a[1] != 6 → continue checking.
j = 2: a[2] = 3, a[2] != 6 → continue checking.
j = 3: a[3] = 4, a[3] != 6 → continue checking.
j = 4: a[4] = 5, a[4] != 6 → continue checking.

After checking all elements in a, j == a.size() (i.e., j == 5), meaning 6 is not found in a.
Therefore, 6 is added to res:

res.push_back(6);  // Now, res = {1, 2, 3, 4, 5, 6}

Iteration 2 (b[1] = 2):------------------------------------------------------------
The program checks if 2 exists in a:
j = 0: a[0] = 1, a[0] != 2 → continue checking.
j = 1: a[1] = 2, a[1] == 2 → break the loop because 2 is found in a.
Since 2 is already in a, it won't be added to res, so res remains {1, 2, 3, 4, 5, 6}.


Iteration 3 (b[2] = 1):-------------------------------------------------------
The program checks if 1 exists in a:
The program checks if 1 exists in a:

j = 0: a[0] = 1, a[0] == 1 → break the loop because 1 is found in a.
Since 1 is already in a, it won't be added to res, so res remains {1, 2, 3, 4, 5, 6}.

Iteration 4 (b[3] = 7):---------------------------------------------------
The program checks if 7 exists in a:
j = 0: a[0] = 1, a[0] != 7 → continue checking.
j = 1: a[1] = 2, a[1] != 7 → continue checking.
j = 2: a[2] = 3, a[2] != 7 → continue checking.
j = 3: a[3] = 4, a[3] != 7 → continue checking.
j = 4: a[4] = 5, a[4] != 7 → continue checking.
After checking all elements in a, j == a.size() (i.e., j == 5), meaning 7 is not found in a.
Therefore, 7 is added to res:




  
*/