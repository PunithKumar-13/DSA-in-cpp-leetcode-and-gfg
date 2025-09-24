#include<bits/stdc++.h>
using namespace std;

void arrange(vector<int> &array1){

    int n = array1.size();

    int counter1=0, counter2=0, counter3 =0; 

    for(int i=0;i<n;i++){
        if(array1[i] ==0 ) counter1 +=1;
       
        else if(array1[i] == 1)counter2 +=1;
        
        else counter3 +=1;
    }

    int index=0;
    for(int i=0;i<counter1;i++){
        array1[index++] =0;
    }
    for(int i=0;i<counter2;i++){
        array1[index++] =1;
    }
    for(int i=0;i<counter3;i++){
        array1[index++] =2;
    }
}

void display(vector<int> array1){
    cout<<"the array elements are: "<<endl;
    for(int i=0;i<array1.size();i++){
        cout<<array1[i] << " ";
    }
}
int main(){
    vector<int> array1 = {0, 1, 1, 0, 1, 2, 1, 2, 0, 0, 0, 1};

    display(array1);
    cout<<endl;
    arrange(array1);
    cout<<endl;
    display(array1);



    return 0;
}