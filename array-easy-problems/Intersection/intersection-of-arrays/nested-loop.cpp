#include<iostream>
#include<vector>

using namespace std;
vector<int> intersection(vector<int> &a , vector<int> &b){
    int n = a.size();
    int m = b.size();

    vector<int> res;

    for(int i=0;i<n;i++){   //traverse through the 1st array
        for(int j=0;j<m;j++){ // traverse through the 2nd array 

            if(a[i] == b[j]){ //if there are duplicate elements 
                 
                int k;    
                for(k=0;k<res.size();k++)
                    if(res[k] == a[i])  //check if its already present in res array if present then break 
                    break;
                    if(k == res.size()){   //if its not present add to res 
                        res.push_back(a[i]);
                    }
            }
        }
    }
    return res;
}

int main(){
    vector<int> array1 = {1,2,2,3,4,5};
    vector<int> array2 = {0,2,3,8,9};
    
    vector<int> result = intersection(array1,array2);

    cout<<"the intersction of the array elements :"<<endl;

    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }


    return 0;
}

/*
Step-by-step Execution:
Let’s trace the program with the provided example:

Input arrays:
array1 = {1, 2, 2, 3, 4, 5}
array2 = {0, 2, 3, 8, 9}
Step 1: First iteration of the outer loop (i = 0):
a[i] = 1, compare with b[j]:
b[0] = 0, b[1] = 2, b[2] = 3, b[3] = 8, b[4] = 9.
None match 1, so the inner loop finishes with no addition to res.

Step 2: Second iteration of the outer loop (i = 1):
a[i] = 2, compare with b[j]:
b[0] = 0, b[1] = 2. They match, so we check if 2 is already in res.
Since res is empty at this point, 2 is added to res.

Step 3: Third iteration of the outer loop (i = 2):
a[i] = 2 again, compare with b[j]:
b[0] = 0, b[1] = 2. They match again, but 2 is already in res (checked by the third loop).
The k loop will break, so 2 is not added again.

Step 4: Fourth iteration of the outer loop (i = 3):
a[i] = 3, compare with b[j]:
b[0] = 0, b[1] = 2, b[2] = 3. They match, so we check if 3 is already in res.
Since 3 is not in res, it is added.

Step 5: Fifth iteration of the outer loop (i = 4):
a[i] = 4, compare with b[j]:
b[0] = 0, b[1] = 2, b[2] = 3, b[3] = 8, b[4] = 9.
None match 4, so no addition to res.

Step 6: Sixth iteration of the outer loop (i = 5):
a[i] = 5, compare with b[j]:
b[0] = 0, b[1] = 2, b[2] = 3, b[3] = 8, b[4] = 9.
None match 5, so no addition to res.

Final res vector:
After the outer loop finishes, the res vector contains [2, 3], which are the common elements in array1 and array2.


*/