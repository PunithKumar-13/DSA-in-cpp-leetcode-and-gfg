/* 
uses i to n formula i.e Sn = n(n+1)/2
The missing number is simply the difference between the expectedSum (sum of all numbers from 1 to n) and the sum (sum of the array).
This is because the sum of all the numbers in the complete sequence minus the sum of the given array will leave the missing number:
    missingNumber =  expectedSum -sum

Limitations-->
The program assumes that the array does not contain duplicates or numbers outside the range 1 to n
If there are other invalid inputs (e.g., negative numbers or out-of-range values),
 this approach wouldn't be suitable without additional checks.

 this will not work for -ve elements

*/

#include<iostream>
#include<vector>
using namespace std;

int findMiss(vector<int> &array1){
    int n = array1.size()+1;
    int arraysum =0;

    for(int i =0;i<n-1;i++){  //this calculates the total sum of the array elements 

        arraysum += array1[i]; //i.e 1+2+4+5 = 12
    }

    int Expectedsum = (n*(n+1)/2); //this calculates the sum of the 1st n elements i.e 12345 which is 15
  
    return Expectedsum - arraysum;  //if we subtarcact the expectedsum - arraysum we will get missing number:
                                    // 15- 12 = 3 which is the missing number
}
int main(){
    vector<int> array1 ={8, 1, 2, 4, 5, 6,7}; //the missing number is 3
    cout<<"the array elements are :"<<endl;
    for(int j :array1){
        cout<<j<<" ";
    }

    cout<<endl;
    cout<<"the missing number in the array : "<<( findMiss(array1))<<endl;

    return 0;
 }