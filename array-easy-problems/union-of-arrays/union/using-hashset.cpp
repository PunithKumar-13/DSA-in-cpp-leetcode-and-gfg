#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int> unionArray(vector<int> &array1 , vector<int> &array2){
    
    unordered_set<int> newarray;  // Create an empty unordered set


    for(int i=0;i<array1.size();i++){   //travers the 1st array and insert the values 
        newarray.insert(array1[i]);
    }

    for(int i=0;i<array2.size();i++){   //travers the 2nd array and insert the values 
        newarray.insert(array2[i]);
    }

    vector<int> resArray;  //declare a res array 

    for(auto c:newarray){  //traverse the newarray and pushback the elemets to it 
      resArray.push_back(c);
    }
return resArray;
}


int main() {
    // Sample arrays for demonstration
    vector<int> array1 = {1, 2, 3, 4, 5};
    vector<int> array2 = {6, 7, 8};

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
example tracing----

for the  1st array 

Let's trace this:

i = 0: a[0] = 1, newarray.insert(1) → st = {1}
i = 1: a[1] = 2, newarray.insert(2) → st = {1, 2}
i = 2: a[2] = 3, newarray.insert(3) → st = {1, 2, 3}
i = 3: a[3] = 4, newarray.insert(4) → st = {1, 2, 3, 4}
i = 4: a[4] = 5, newarray.insert(5) → st = {1, 2, 3, 4, 5}

At the end of this loop, the set st contains {1, 2, 3, 4, 5}.

for the 2nd array

i = 0: b[0] = 6, newarray.insert(6) → st = {1, 2, 3, 4, 5, 6}
i = 1: b[1] = 7, newarray.insert(7) → st = {1, 2, 3, 4, 5, 6, 7}
i = 2: b[2] = 8, newarray.insert(8) → st = {1, 2, 3, 4, 5, 6, 7, 8}
At the end of this loop, the set st contains {1, 2, 3, 4, 5, 6, 7, 8}.

then we create a result vector and psuhback all elements

Since the set unordered_set does not guarantee any specific order, the elements are inserted into the res vector in an arbitrary order. Possible orders for the result vector are:

res = {1, 2, 3, 4, 5, 6, 7, 8}
Or it could be any other permutation, such as {5, 3, 7, 1, 2, 8, 4, 6}, {4, 7, 1, 5, 3, 6, 2, 8}, etc.

if array elements were same then only one copy of the element is insertesd since unordered set maintains
only 1 copy of the element in the array

for example if the array contains ---> 12321 then the set 

i = 0: a[0] = 1, newarray.insert(1) → newarray = {1}
i = 1: a[1] = 2, newarray.insert(2) → newarray = {1, 2}
i = 2: a[2] = 3, newarray.insert(3) → newarray = {1, 2, 3}
i = 3: a[3] = 2, but 2 is already in the set, so newarray remains {1, 2, 3}
i = 4: a[4] = 1, but 1 is already in the set, so newarray remains {1, 2, 3}
After this loop, the newarray contains {1, 2, 3}.

*/