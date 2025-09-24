#include<iostream>
#include<vector>
using namespace std;

void getrecurseResult(vector<int> &array1 , int index , vector<int> &result){ //takes array and starting index and result array to store
    if(index < array1.size()){
        result.push_back(array1[index]); //pushes the elements to the result array
        getrecurseResult(array1, index+2 , result); //then again calls itself with index+2;
    }
}

vector<int> recurseArray(vector<int> &array1) {  //recursiv fun 
    vector<int> result; //an vector array to store result array

    getrecurseResult(array1 , 0 , result); //this will call resultrecurse to get the value of result of the array 
    return result;
}
int main(){
    vector<int> array1={10 , 20 , 30 , 40 , 50 ,60};
    vector<int> res = recurseArray(array1);

    for(auto num:res)
    cout<<num<<" ";

    
    return 0;
}