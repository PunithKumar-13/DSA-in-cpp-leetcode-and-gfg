#include<bits/stdc++.h>
using namespace std;



void selectionSort(vector<int> &array1 , int StartIndex , int N){ 
    if(StartIndex == N - 1)    // Base case: If the array is of size 1 or empty, it's already sorted
    return;

    int Newindex = StartIndex;     // Find the minimum element in the unsorted part of the array
    for(int i =StartIndex + 1  ;i<N ;i++){
        if(array1[i] < array1[Newindex]){
            Newindex = i;
        }
    }

      // Swap the found minimum element with the first element of the unsorted part
    if(Newindex != StartIndex){
        swap(array1[StartIndex], array1[Newindex]);
    }

        // Recursively call the function to sort the remaining unsorted part of the array

    selectionSort(array1, StartIndex + 1 , N);

}
int main(){
    vector<int> array1={ 100, 1 , 56, 79, 0 , 89, 34, 89};
    int n = array1.size();

    cout<<"the given array elements are: "<<endl;
    for(int x : array1){
        cout<<x<<" ";
    }

    cout<<endl;
    selectionSort(array1, 0, n);

    cout<<"the array after recursive selection sort :"<<endl;
    for(int y : array1){
        cout<<y<<" ";
    }
    return 0;
}