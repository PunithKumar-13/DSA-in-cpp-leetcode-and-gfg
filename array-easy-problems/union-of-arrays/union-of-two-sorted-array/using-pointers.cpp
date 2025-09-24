// //Given two sorted arrays a[] and b[], the task is to return union of both
//  the arrays in sorted order. Union of two arrays is an array having 
// all distinct elements that are present in either array. The input arrays may contain duplicates


#include<iostream>
#include<vector>

using namespace std;

vector<int> unionArray(vector<int> &a , vector<int> &b){
    int n = a.size();
    int m = b.size();

    vector<int> res;
    int i=0,j=0;

    while(i<n && j<m){


        //this code is for skipping duplicates 
        if(i>0 && a[i-1] == a[i]){
        i++;
        continue;
        }

        if(j>0 && b[j-1]== b[j]){
        j++;
        continue;
        }

        //this code is for finding smallest and adding it to res array

        if(a[i]< b[j]){   //if a element is less than b then add 
            res.push_back(a[i]);
            i++;
        }
        else if(b[j] < a[i] ){  //if b element id less than a add it 
            res.push_back(b[j]);
            j++;
        }

        else{
            res.push_back(a[i]); //if both are equal add it 
            i++;
            j++;
        }
    }
        //this code is for add the remaining elements

        while(i<n){
            if(i>0 && a[i-1] == a[i]){ //if there are duplicates ignore
                i++;
                continue;
                }
                res.push_back(a[i]);
                i++;
            
        }
        while(j<m){
            if(j>0 && b[j-1] == b[j]){ //if there are duplicates ignore
                j++;
                continue;
                }
                res.push_back(b[j]);
                j++;    
        }
    
return res;
}
int main() {
    // Sample arrays for demonstration
    vector<int> array1 = {1,1,2,2,3,3};
    vector<int> array2 = {1,2,2,3,5};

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
ure, let's trace the program step by step.

Initialization:

array1 is initialized with {1, 1, 2, 2, 3, 3}

array2 is initialized with {1, 2, 2, 3, 5}

The function unionArray is called with array1 and array2 as arguments.

Inside unionArray function:

n is set to 6 (size of array1).

m is set to 5 (size of array2).

res is initialized as an empty vector.

i and j are initialized to 0.

Main Loop:

Iterates while i < n and j < m:
i = 0, j = 0:
a[0] = 1, b[0] = 1:
Elements are equal; add a[0] to res.
res = {1}
Increment both i and j.

i = 1, j = 1:
a[1] = 1 (duplicate), skip and increment i.
i = 2, j = 1:
a[2] = 2, b[1] = 2:
Elements are equal; add a[2] to res.
res = {1, 2}
Increment both i and j.

i = 3, j = 2:
a[3] = 2 (duplicate), skip and increment i.
i = 4, j = 2:
a[4] = 3, b[2] = 2:
b[2] is smallr; add b[2] to res.
res = {1, 2, 3}
Increment j.


i = 4, j = 3:
a[4] = 3, b[3] = 3:
Elements are equal; add a[4] to res.
res = {1, 2, 3, 5}
Increent both i and j.

i = 5, j = 4:
a[5] = 3 (duplicate), skip and increment i.

Remaining Elements:
Iterate for remaining elements in a:
No elements left (i = 6).
Iterate for remaining elements in b:
b[4] = 5, add b[4] to res.
res = {1, 2, 3, 5}

Increment j.
Return the result:

The final union array is {1, 2, 3, 5}.

Return res.

*/