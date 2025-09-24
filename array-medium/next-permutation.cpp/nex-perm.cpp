/* procedure-->>

1.call nextpermutation;
2.initialsie pivot element ;
3.run a for loop from end to frst and 
 find the pivot element in the array 
   the pivot is the rightmost number which is smaller than its next number;
   for ex : {1,2,3,4};
   3 < 4 3 is the rightmost smaller element which is smaller than its next element;
   break the loop
4.if no pivot found just reverse the array 
   for example 
   {3,2,1}  == the next perm would be {1,2,3} so reverse it
5.run the for loop from last to pivot 
   find the rightmost larger number and swap it with pivot 
   break the loop;
6.then reverse the array from pivot+1 to end this will give us the next perm;
 */
#include<bits/stdc++.h>
using namespace std;

void nextpermutation(vector<int> &array1){
    int n = array1.size();

    int pivot = -1;
    for(int i=n-2;i>=0;i--){
        if(array1[i] < array1[i+1]){
            pivot = i;
            break;
        }
    }
    
    if(pivot == -1){
        reverse(array1.begin(), array1.end());
        return;
    }

    for(int i=n-1;i>pivot;i--){
        if(array1[i] > array1[pivot]){
            swap(array1[i] , array1[pivot]);
            break;
        }
    }
    reverse(array1.begin()+pivot+1, array1.end());

}

int main(){
    vector<int> array1 ={1, 2, 3, 6, 5, 4};  //next perm is --> {1,2,4,3,5,6};
    cout<<"the array elements are :"<<endl;
    for(int c: array1){
        cout<< c <<" "; 
    }

    cout<<endl;

  
    cout<<"the next permutation of the given array is :"<<endl;
    nextpermutation(array1);

    for(int c: array1){
        cout<<c<< " ";
    }

    return 0;
}

/*
the array is {1, 2, 3, 6, 5, 4}; 

the pivot element is 3 which is smaller than the next element
5 < 4 false
6 < 5 false
3 < 6 true so its the pivot 

swapping the largest rightmost with pivot

4 is the largest rightmost element greater than pivot so swap it with pivot 

the array becomes

{1,2,4,6,5,3} 

so the next step is reverse the array from the pivot

so the next permutation becomes

{1,2,4,3,5,6} which is the required solution
*/