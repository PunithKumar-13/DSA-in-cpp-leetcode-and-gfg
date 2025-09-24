//The idea is to scan all the elements from right to left in an array and keep track of the maximum till now.
// When the maximum changes its value, add it to the result. Finally reverse the result 
#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

vector<int> leaders(vector<int> &array1){
    vector<int> res;

    int n = array1.size();

    int Maxelement = array1[n-1];
    res.push_back(Maxelement);

    for(int i = n-2 ; i>=0 ;i--){
       if( array1[i] > Maxelement){
        Maxelement = array1[i];
        res.push_back(Maxelement);
       }
    }
    reverse(res.begin(), res.end());

    return res;

}


int main(){
    vector<int> array1 = { 10 , 100 , 1 , 110 , 50 , 60};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    vector<int> result = leaders(array1);
    cout<<endl;
    cout<<"the leaders in the given array are :"<<endl;
    for( int my : result){
        cout<< my << " ";
    }


    return 0;
}