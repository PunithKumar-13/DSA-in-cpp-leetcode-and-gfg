#include<bits/stdc++.h>
using namespace std;

//window sliding technique 

int getSumsubarray(int array1[], int k, int n ){
    int maxsum = INT_MIN;
    for(int i=0;i<n-k + 1;i++)
    {
        int current_sum=0;
        for(int j =0;j<k;j++)
        current_sum += array1[i+j];

      maxsum = max(current_sum, maxsum);
    }

    return maxsum;
}

int main(){
    int array1[] = {10,20,30,40,50};
    int n= sizeof(array1)/sizeof(array1[0]);
    int k = 2;
    cout<<"the original array elements are : "<<endl;
    for(int i=0;i<n ;i++){
        cout<<array1[i]<<" ";
    }

    cout<<endl;
    int result =getSumsubarray(array1 , k , n);
    cout<<"the maximum value of the subarray with size  "<<k<<" is  "<<result<<endl;
    
    return 0;
} 


