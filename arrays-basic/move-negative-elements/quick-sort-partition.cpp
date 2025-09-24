#include<iostream>
#include<vector>
using namespace std;
vector<int> move(vector<int> &array1){
    int j =0;
    for(int i=0;i<array1.size();i++){
        if(array1[i] < 0){
            swap(array1[i], array1[j]);
            j++;
        }

    }
    return array1;
}
int main(){
    vector<int> array1= {1 , -4 , 6 , -8 , -10 , -23 , 10};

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