#include<bits/stdc++.h>
using namespace std;

vector<int> makeEven(vector<int> &array1){
    int n =array1.size();

    sort(array1.begin(), array1.end());  //after sort array become {1,1,3,4}

    vector<int> newarray(n);
    int start=0, end = n-1;
    for(int i=0;i<n;i++){
        if((i+1) % 2 ==0){
            newarray[i] = array1[end--]; 
            //or  newarray[i] = array1[end];
            //      end--;
        }

        else{
            newarray[i] =array1[start++];
        }
    }
return newarray;
}

int main(){
    vector<int> array1 ={1,3,4,1};  //intilaize an array 

    cout<<"the given array elements are :"<<endl;
    for(int c : array1){    
        cout<<c<< " ";
    }

    vector<int> res = makeEven(array1); //store the result in res

    cout<<endl;
    cout<<"the even greater elements are: "<<endl;
    for(int f :res){
        cout<<f<<" ";
    }
    return 0;
   
}

/*
example tracing----->>>>>>>>>

Iterate over the indices: = {1, 2, 2, 1}:

after sorting - (1,1,2,2);

Iteration 1 (i = 0):

i is even, so assign arr[ptr2] = arr[3] = 2 to ans[0].
Decrement ptr2: ptr2 = 2.
Current ans = {2, _, _, _}.

Iteration 2 (i = 1):
i is odd, so assign arr[ptr1] = arr[0] = 1 to ans[1].
Increment ptr1: ptr1 = 1.
Current ans = {2, 1, _, _}.

Iteration 3 (i = 2):
i is even, so assign arr[ptr2] = arr[2] = 2 to ans[2].
Decrement ptr2: ptr2 = 1.
Current ans = {2, 1, 2, _}.

Iteration 4 (i = 3):
i is odd, so assign arr[ptr1] = arr[1] = 1 to ans[3].
Increment ptr1: ptr1 = 2.
Current ans = {2, 1, 2, 1}.

Return the rearranged array ans = {2, 1, 2, 1}.

*/