#include<iostream>
#include<vector>
using namespace std;

int getSingle(vector<int> &array1){
    int n = array1.size();

    
    for(int i=0;i<n;i++){
        int count =0 ;
        for(int j =0;j<n;j++){
            if(array1[i] == array1[j]){
                count++;
        
            }
        }
            if(count == 1){
            return array1[i];
        
    }
 
}
return -1;
}
int main(){
    vector<int> array1 = {10,10,20,20,30,40,40,50,50};
    cout<<"the given array elements are:"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"the single element among the doubles are:"<<(getSingle(array1))<<endl;
    return 0;
}