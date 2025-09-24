/* #include<bits/stdc++.h>
#include<algorithm>
using namespace std;

int findkthsmallest( int array1[] ,int N , int n){
 
    sort(array1 , array1+N );
   int element = array1[N - n]; //largest

//    int element = array[n - 1]; //smallest 
    return element;
}

int main(){
    int array1[] = {10, 7 , 100 , 6 , 20, 70};  // 6 7 10 20 70 100 
    int sizearray = sizeof(array1)/sizeof(array1[0]);
    int k = 1;

    cout<<"the array elements are :"<<endl;
    for(int i =0; i<sizearray;i++){
        cout<<array1[i]<<" ";
    }

   int res = findkthsmallest(array1 , sizearray, k);
   cout<<endl;

    cout<<"the "<<k<<"largest element in the array :"<<res<<endl;

}
 */
