 #include<bits/stdc++.h>
using namespace std;

void prefixSum(int N[], int n , int Prefix[]){ 
 
    Prefix[0] = N[0]; //intialize prefix with 0 

    for(int i =1;i<n;i++){ //iterate over the loop
        Prefix[i] = Prefix[i-1]+N[i]; // adds the previous element with current element
    }
}
int main(){
    int N[] ={10, 20, 30, 40, 50}; //initialize an array
    int n = sizeof(N)/sizeof(N[0]); 
    int Prefix[n];   //initialize the prefix array with same size as orginal array

    cout<<"the array elements are:"<<endl;
    for(int i=0;i<n;i++){
        cout<<N[i]<<" ";
    }
    cout<<endl;
    prefixSum(N, n , Prefix); //call the function

    cout<<"the prefix sum of the given array is :"<<endl;
    for(int i =0;i<n;i++){
        cout<<Prefix[i]<<" ";
    }

    return 0;
}  

