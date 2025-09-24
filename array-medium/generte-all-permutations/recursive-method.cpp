#include<bits/stdc++.h>
using namespace std;

void generatepermutation(vector<vector<int>> &result , vector<int> &array1 , int index){

    int n = array1.size();
    //base case
    if(index  == n){
        result.push_back(array1);
        return;
    }

    
    for(int i = index ; i<n ;i++){

        swap(array1[index] , array1[i]);

        generatepermutation(result , array1, index+1);

        swap(array1[index], array1[i]);
    }

}
vector<vector<int>> permit(vector<int> &array1){

    vector<vector<int>> result;
    generatepermutation(result, array1, 0);

    return result;
}
int main(){
    vector<int> array1= {0,1,2};

    cout<<"the array elements are:"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;
 cout<<"the permutations of the array is :"<<endl;
    vector<vector<int>> permutation = permit(array1);

    for(auto x : permutation){
       for( auto y : x){
        cout<< y <<" ";
       }
       cout<<endl;
    }
    return 0;


}