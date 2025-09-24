#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10 ;
int array1[N];
int Prefix[N];

int main(){
    int n =5;
    int array1[] ={ 10,20,30,40,50};

    Prefix[0] = array1[0];
    for(int i =1;i<n;i++){
        Prefix[i] = Prefix[i-1]+array1[i];
    }
    cout<<"the prefix sum of the array is :"<<endl;
    for(int i=0;i<n;i++){
        cout<<Prefix[i]<<" ";
       }

       cout<<endl;
       cout<<"the query result are as follows:"<<endl;
       int q = 4;
       vector<vector<int> > query ={{3, 4} , {1,3} ,{ 2,4}, {1,6}}; //this is a 2d vec array which has 4 subarray
                                                                    //which 2 elements

       for(int i =0;i<q;i++){ //iterate over the quesry size
        int l = query[i][0] ,  r = query[i][1];  //accessing the queries
        if(r > n || l <1){
            cout<<"please enter the valid index from 1 to "<<n<<endl;
            continue;
        }
        if(l == 1)
        cout<< Prefix[r - 1]<<endl;
        else
        cout<< Prefix[r -1] - Prefix[ l - 2]<<endl;
       }
    return 0;
}
/*
int l = query[i][0], r = query[i][1];
so this logic is for accessing the queries inside the 2d array right ??
for example l = [0][0] r = [0][1] this will access {2,3} since l =[0][0] is 2 nd r [0][1]is 3
When i = 0:
l = query[0][0] = 2
r = query[0][1] = 3 and so on;



r > n: This condition checks if the right index r 
is greater than the total number of elements in the array n. 
The array is indexed from 1 to n, so if r is greater than n,
 it's an invalid query because you're asking for elements outside the array's bounds.

l < 1: This condition checks if the left index l is less than 1. 
Since the array is 1-indexed (i.e., indices start from 1), the left index l must 
always be at least 1. If l is less than 1, it's an invalid query.


In this program, the queries are asking for the sum of elements in a subarray 
(a range of elements) from index l to r.

For example, if you are given the query { 2, 3 }, it is asking for the 
sum of elements from index 2 to index 3 in the array a[]. Without a prefix sum array, 
you would have to sum the elements between indices 2 and 3 manually, which can take time.

With the prefix sum array, you can compute the sum of any subarray in constant 
time using the following formula:

sum(l, r) = pf[r - 1] - pf[l - 2];

pf[r - 1] is the sum of all elements up to index r - 1.
pf[l - 2] is the sum of all elements up to index l - 2.

Let's go through the example:

Query: { 2, 3 } (Find the sum of elements from index 2 to index 3)
Using the prefix sum array:

pf[3 - 1] = pf[2] = 11 (sum of elements up to index 2).
pf[2 - 2] = pf[0] = 3 (sum of elements up to index 1).
So, the sum of elements from index 2 to index 3 is: 

sum(2, 3) = pf[2] - pf[0] = 11 - 3 = 8

In the program, for each query:

The indices l and r are given.
If l == 1, the sum of the range is just pf[r - 1] 
because the sum starts from the beginning of the array.


Otherwise, the sum is computed as:

pf[r - 1] - pf[l - 2]
This ensures that each query is answered in constant time, O(1), after preprocessing the prefix sum array in O(n) time.



*/