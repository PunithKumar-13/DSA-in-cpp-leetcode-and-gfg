#include<iostream>
#include<bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> & array1){
    vector<int> res;
    int n = array1.size();

    for(int i=0;i<n;i++){
        int j ;

        for(j=i+1;j<n;j++){

            if(array1[i] < array1[j]) //if bigger element found 
               break;                      //break the loop   
        }
        
        if(j == n)
                res.push_back(array1[i]);       
    }
    return res;
}
   
int main(){
      vector<int> array1 = { 10 , 100 , 1 , 110 , 50 , 60};

    vector<int> result = leaders(array1);
    cout<<endl;
    cout<<"the leaders in the given array are :"<<endl;
    for( int my : result){
        cout<< my << " ";
    }
    cout<< endl;
    return 0;
}