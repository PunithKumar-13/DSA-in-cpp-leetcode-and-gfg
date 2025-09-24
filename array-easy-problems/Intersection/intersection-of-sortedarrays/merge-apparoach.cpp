//here we use merge sort merging method
// frst we traverse both arrays with i and j  where i< j which means when both cross each other we will stop
//We do not need to do it for b[] because once we have a match, we move ahead in a[] and b[] both.

// 1. skip the dupliacte array by checking current element with previous element increment i 
//    2. skip smaller and larger elements since we dont need that  increment i and j 
//    3  if both pointer finds equal elements then we add that to res and we increment both pointers


#include<iostream>
#include<vector>

using namespace std;

vector<int> intersection(vector<int> &a , vector<int> &b){
    int n = a.size();
    int m = b.size();

    vector<int> res;
    int i=0,j=0;
    while(i<n && j<m){
        if(i>0 && a[i-1] == a[i]){
            i++;
        }
        
        if(a[i] < b[j] ){
            i++;
        }
        else if(a[i] > b[j]){
            j++;
        }
        else{
            res.push_back(a[i]);
            i++;
            j++;
        }
    }
return res;
}

int main(){
    vector<int> array1 = { 1,1,2,2,3,3};
    vector<int> array2 = { 0,0,1,2,2,3};

    vector<int> result = intersection(array1, array2);

    cout<<"the intersection of the arrays is :"<<endl;
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }


    
    return 0;
}

/*

a = array1 = {1, 1, 2, 2, 3, 3}
b = array2 = {0, 0, 1, 2, 2, 3}
m = 6 (size of a[])
n = 6 (size of b[])
i = 0, j = 0 (starting indices)
res = {} (empty initially)

Tracing Each Iteration:
First Iteration (i = 0, j = 0):
a[i] = 1, b[j] = 0
Since a[i] > b[j], increment j to 1. We skip 0 in b[] as it’s smaller than 1.

Second Iteration (i = 0, j = 1):
a[i] = 1, b[j] = 0
Again, a[i] > b[j], increment j to 2. We skip 0 in b[].

Third Iteration (i = 0, j = 2):
a[i] = 1, b[j] = 1
a[i] == b[j], add 1 to res[]: res = {1}
Increment both i and j to 1 and 3, respectively.

Fourth Iteration (i = 1, j = 3):
a[i] = 1, b[j] = 2
Since a[i] < b[j], increment i to 2. We skip 1 in a[] because it is a duplicate
 (we already added 1 in the previous step).

Fifth Iteration (i = 2, j = 3):
a[i] = 2, b[j] = 2
a[i] == b[j], add 2 to res[]: res = {1, 2}
Increment both i and j to 3 and 4, respectively.


Sixth Iteration (i = 3, j = 4):
a[i] = 2, b[j] = 2
Skip Duplicate in a[]: Since a[i] == a[i-1], increment i to 4. We skip 2 in a[] because it is a duplicate.


Seventh Iteration (i = 4, j = 4):
a[i] = 3, b[j] = 2
Since a[i] > b[j], increment j to 5. We skip 2 in b[].


Eighth Iteration (i = 4, j = 5):
a[i] = 3, b[j] = 3
a[i] == b[j], add 3 to res[]: res = {1, 2, 3}
Increment both i and j to 5 and 6, respectively.


Ninth Iteration (i = 5, j = 6):
a[i] = 3, b[j] = (out of bounds)
j is now equal to n, so the loop terminates.

Final Result:
The intersection array res[] contains {1, 2, 3}.
*/