#include<iostream>
#include<vector>

using namespace std;

vector<int> printalternate(vector<int> &array1){
    vector<int> result; //a vector array to store result of the array 
    
    for(int i=0;i<array1.size(); i+=2){  //itll skip the one element by i =i+2
        result.push_back(array1[i]);  // for each iteration the value is pushed to result array
    }
    return result;

}
int main(){
    vector<int> array1={10, 20 , 30 , 40 , 50, 60, 70, 80 };
    vector<int> res = printalternate(array1);

    for(auto num :res)
    cout<<num<<" ";

    
    return 0;
}