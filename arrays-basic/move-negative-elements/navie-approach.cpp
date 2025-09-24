#include<bits/stdc++.h>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> move(vector<int> &array1){
    sort(array1.begin(), array1.end());
    return array1;

}

int main(){
    vector<int> array1 = {12, -1 , 70 , -13, 56 , -78 , -90, 87 , 1 , 0}; //array initialization

    cout<<"the input array is :"<<endl;

    for(auto pointer : array1){  //auto pointer automatically infers the type of pointer to be int (because the vector contains integers).
        cout<<pointer<< " "; 
        //In each iteration, the value of pointer  will be one of the elements of the array1 vector, and it will be printed followed by a space.
    }
    cout<<endl;

    vector<int> newarray = move(array1);

    cout<<"the output array :"<<endl;

    for(auto point : newarray){
        cout<<point<<" ";
    }
    //In each iteration, the value of point  will be one of the elements of the newarray vector, and it will be printed followed by a space.
    cout<<endl;
    return 0;
}