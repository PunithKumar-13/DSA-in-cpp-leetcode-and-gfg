#include<bits/stdc++.h>
using namespace std;

int getSingle(vector<int> &array1){
    int n = array1.size();
    int result =0;

    for(int i=0;i<n;i++){
        result ^= array1[i];  //since XOR OF SAME IS 0
    }
    return result;
}

int main(){
    vector<int> array1 = {10,10,20,20,30,40,40,50,50};
    cout<<"the given array elements are:"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"the single element among the doubles is:"<<(getSingle(array1))<<endl;
    return 0;
}