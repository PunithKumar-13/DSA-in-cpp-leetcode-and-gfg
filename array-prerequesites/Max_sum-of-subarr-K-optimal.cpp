/* #include<bits/stdc++.h>
using namespace std;
//window slinding technique

int getSumsubarray(int array1[], int k , int n){
    if(n<=k){
    return -1;
    }

    int maxsum=0; //max val initailization
    for(int i =0;i<k;i++) //prin the frst subarray max value
    maxsum +=array1[i]; // for the given subarray the sum is 60 

    int win_sum = maxsum; //copy the maxsum to win-sum value
    for(int i =k;i<n;i++){  //iterate the remaining value from k to n;

    win_sum+=array1[i] - array1[i-k];
    maxsum = max(win_sum, maxsum); //comapare the winvalue and max value  using max function return the max val
}
return maxsum;
}
int main(){
    int array1[] = {10,20,30,40,50};
    int n= sizeof(array1)/sizeof(array1[0]);
    int k = 3;
    cout<<"the original array elements are : "<<endl;
    for(int i=0;i<n ;i++){
        cout<<array1[i]<<" ";
    }

    cout<<endl;
    int result =getSumsubarray(array1 , k , n);
    cout<<"the maximum value of the subarray with size  "<<k<<" is  "<<result<<endl;
}
 */

#include<bits/stdc++.h>
using namespace std;


int maxsumsub(int arr[], int n , int k){
    int max_sum =0;
    
    if(n <=k){
        return -1;
    }
    
    for(int i=0;i<k;i++){
        max_sum+= arr[i];
    }
    
    int win_sum = max_sum;
    for(int i=k;i<n;i++){
        win_sum += arr[i] - arr[i-k];
        max_sum = max(win_sum, max_sum);
    }
    
    return max_sum;
}


int main(){
    int arr[] = {1,8,9,90,80};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 2;
    
    cout<<"the max sum of subarray of size "<<k<< "is :"<<(maxsumsub(arr, n, k))<<endl;
}