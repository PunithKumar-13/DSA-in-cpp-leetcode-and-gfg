#include<bits/stdc++.h>
using namespace std;
bool getSum(vector<int> &array1 , int sumval){
    int n = array1.size();

    for(int i =0 ;i<n;i++){
        for(int j =i+1;j<n;j++){
            if(array1[i] + array1[j] == sumval){
                return true;
            }
            
        } 
           
    }
    return false;
}

int main(){
    vector<int> array1 = {1, 5, 8 , 20, 67};
    int sumval = 100;

    for(int x : array1){
        cout<<x<<" ";
    }

    cout<<endl;
    int result = getSum(array1, sumval);

    cout<<"the sum is found in array??   "<<(result ? "yes " : " no")<<endl;

    return 0;
}