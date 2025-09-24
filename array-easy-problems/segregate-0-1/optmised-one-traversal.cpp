#include<iostream>
#include<vector>
using namespace std;

void segregate(vector<int> &array1){
    int low =0, high = array1.size()-1;

    while(low < high){
        if(array1[low] == 1){
            if(array1[high] != 1){
                swap(array1[low], array1[high]);
                low++;
                high--;
            }
            else{
                high--;
            }
        }
        else{
            low++;
        }
    }
}
int main(){
    vector<int> array1 ={1,1,1,0,1,1,1,0,0};
    cout<<"the given array elements :"<<endl;
    for(int j :array1){
        cout<<j<<" ";

    }
    cout<<endl;
    segregate(array1);
    cout<<"After segregating :"<<endl;
    for(int k: array1){
        cout<<k<<" ";
    }
    return 0;
}