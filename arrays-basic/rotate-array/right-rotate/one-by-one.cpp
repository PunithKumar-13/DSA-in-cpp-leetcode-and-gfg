#include<iostream>
#include<vector>

using namespace std;

//code for right rotate ;


/* 
void rotateArray(vector<int> &array1 , int d){

    int n = array1.size();

    for(int i=0;i<d ;i++){
        int last = array1[n-1];
        for(int j = n-1 ; j>0 ;j--){ 
            array1[j] = array1[j-1]; /*  array1[4] = array1[3]  which means store aarray1[3] element in array1[4] i.e 
                                          last elemnt =  40   40 is in last 
        }
        array1[0] =last;

    }
} */   

void rotateArray(vector<int> &array1, int d){
    int n = array1.size();

    for(int i =0;i<d ;i++){
        int first = array1[0];
        for(int j=0;j<n-1;j++){
            array1[j]= array1[j+1];
        }
    
    array1[n-1] = first;
    }
}



int main(){
    vector<int> array1 ={ 10, 20 , 30 , 40 , 50};
    int d = 3;

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    rotateArray(array1 , d);
    
    cout<<endl;
    cout<<"the rotated array is:"<<endl;

    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    return 0;
}