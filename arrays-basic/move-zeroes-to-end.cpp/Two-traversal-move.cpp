#include<bits/stdc++.h>
using namespace std;

void moveZerotoend(vector<int> &array1){
    int n = array1.size();

    int index = 0;
    for(int i =0;i<n ;i++){
        if(array1[i] != 0){       //if its not a zero then add that number to the current array index 
            array1[index++] = array1[i];
        }
    }
    while(index < n){
        array1[index++] = 0;
    } 
}

int main(){
    vector<int> array1 ={ 10, 0 , 0 , 0, 20, 10, 30};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    moveZerotoend(array1);
    cout<<endl;
    for( int x: array1){
        cout<<x<<" ";
    }
    return 0;
}


/*
how it works ??

1st  ---->
index = 0;
if i =0  i.e array1[0] is 10 
which is true so 
array1[1] = 10 

2nd ---->
index =1 ;
i = 1 which is zero no change move to next element;
i = 2 which is zero no change move to next element;
i=3  which is zero no change move to next element;

3rd ------>
index = 1
i =4 which is 20 so assign that 
array[index++] == array[2] == 20;

index = 2
i =5 which is 10 so assign that 
array[index++] == array[3] == 10;

index = 3
i =6 which is 30 so assign that 
array[index++] == array[4] == 20;

so all non - zero are assigned to array1

then while loop runs i.e index = 4 < n 
i.e itll run 3 times and assign all values to 0

*/