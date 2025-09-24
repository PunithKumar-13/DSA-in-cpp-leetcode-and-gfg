#include<bits/stdc++.h>
using namespace std;

vector<int> makeEven(vector<int> &array1){
    int n =array1.size();

    for(int i=1;i<n;i++){
        if((i+1) % 2 ==0){   //this is for eveen indexing elements if condtion is true then swap otherwise its in correct position
            if(array1[i] < array1[i-1]){
                swap(array1[i], array1[i-1]);
            }
        } 
        else{          //this is for odd based indexing elements if condtion is true then swap otherwise its in correct position
            if(array1[i] > array1[i-1]){
                swap(array1[i], array1[i-1]);
            } 
        }
    }
return array1;
}

int main(){
    vector<int> array1 = {4,1,3,2,3}; //intilaize an array 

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

iteration ----///
when i =1  so i+1 = 2
arr[1] == 3 and array[1-1] = array1[0] == 1
3<1 false
so no swap executes 
array remains same {1,3,4,1}

when i = 2
i+1 = 3 (odd based)
array1[2] == 4 and array1[1] == 3

4>1 true so swap , after swap

{1,4,3,1}

when i = 3 
i+1 = 4  even based 
4%2 == 0
array1[3] == 1 and array1[2] == 3
1 < 3 true so swap it
after array becomes

{1,4,1,3};

*/