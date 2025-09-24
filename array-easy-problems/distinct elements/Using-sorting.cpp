#include<bits/stdc++.h>
using namespace std;

vector<int> getDistinct(vector<int> &array1){
    int n = array1.size();   

    vector<int> res;  //create a new array
 
    sort(array1.begin(), array1.end());  //sort the array 

    for(int i =0 ;i<n ;i++){ //iterate through array
 
        if(i == 0 || array1[i] != array1[i-1]){ 
            //compare next element with previous if its not eq then add it to res array
            //why i == 0 necessary becoz we should add 1st element there is no previous element 
            // to comapre frst element so itllbe out of bounds so to add 1st element we use i==0;
        
        res.push_back(array1[i]);   //add the element to new array if its not duplicate
        }
    }
    return res;
}

int main(){
    vector<int> array1 ={ 10, 20, 30, 30, 40, 50, 10, 50};  //intilaize an array 

    cout<<"the given array elements are :"<<endl;
    for(int c : array1){    
        cout<<c<< " ";
    }

    vector<int> result = getDistinct(array1); //store the result in res
    
    cout<<endl;
    cout<<"the distinct elements are: "<<endl;
    for(int f :result){
        cout<<f<<" ";
    }
    return 0;
}