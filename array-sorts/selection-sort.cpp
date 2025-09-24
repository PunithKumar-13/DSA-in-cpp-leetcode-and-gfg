#include<iostream>
#include<vector>
using namespace std;


void selectionsort(vector<int> &array1){
    int n = array1.size();

    for(int i =0;i<n-1;++i){
        
        int min_index = i;

        for(int j =i+1 ; j<n ;++j){
            if(array1[j] < array1[min_index]){ //if arr[1] < array[0] then assign min index value as j value and iterate until the end
                                                       //79 < 100 true so min index = 1 traverse until the end
            min_index = j;
            }
    }
    swap(array1[i], array1[min_index]);
    
}
}
void printarray(vector<int> &array1){
    for(int num : array1){
        cout<<num<< " ";
    }
}

int main(){
   vector<int> array1 = {100, 79, 2, 90, 150, 7, 0};

    cout<<"the given array elements:"<<endl;
    printarray(array1);

    cout<<endl;
    cout<<"the sorted array using selection sort :"<<endl;
    selectionsort(array1);

    for(int p : array1){
        cout<<p<<" ";
    }

    return 0;
}