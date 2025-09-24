#include<bits/stdc++.h>

using namespace std;
bool checkifsorted(vector<int> &array1){
    int n = array1.size();
    for(int i =1 ; i <n ;i++)
        if(array1[i-1] > array1[i]) // arr[0] is > arr[1] 
        // if(array1[i] < array1[i - 1])

        return false;

    return true;
}
int main(){
    vector<int> array1 ={1,2,3,4,5,6,7,8};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    cout<<endl;
    cout<<"is the array sorted ?? "<<(checkifsorted(array1) ? "yes " : "no");
    return 0;
}