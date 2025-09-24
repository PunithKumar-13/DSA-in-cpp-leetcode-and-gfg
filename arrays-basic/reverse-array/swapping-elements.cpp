#include<iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &array1){
   int n = array1.size();

   for(int i=0;i<n/2;i++){ //the loop will run half the size of the array 
    swap(array1[i], array1[n-i-1]);

   }

}
int main(){
    vector<int> array1={10, 20 , 30, 40, 50};

    cout<<"the array elements are :"<<endl;
    for(int i =0; i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    
    reverseArray(array1);
    cout<<endl;
    cout<<"the reversed array is :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<< " ";
    }
    return 0;

}
