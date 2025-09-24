#include<bits/stdc++.h>
using namespace std;

int secondlargest(vector<int> &array1){
    int n = array1.size();

    int largest = -1 , second_largest = -1;   //intialize two variables

    for(int i =0;i<n ;i++){     //condition to get the 1st largest 
        if(array1[i] > largest){
            largest = array1[i];
        }
    }

    for(int i=0;i<n;i++){
        if(array1[i]> second_largest && array1[i] != largest){ //condition to get 2nd largest;
            second_largest = array1[i];
        }
    }
    return second_largest;

}

int main(){
    vector<int> array1 ={100, 23, 67, 89, 190};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    int result = secondlargest(array1);
    cout<<endl;
    cout<<"the 2nd largest element is : "<<result<<endl;

    return 0;
}