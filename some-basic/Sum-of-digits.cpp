#include<iostream>
using namespace std;

long long getsum(long long &n){
    long long sum =0;
    while(n !=0){
        int lastnum = n % 10; //extrat last number
        sum += lastnum; // add it 
        n/= 10; //remove last number
    }
    return sum;
}
int main(){
    long long n ;
    cout<<"enter a number"<<endl;
    cin>>n;

    cout<<"the sum of the given digits is : "<<getsum(n)<<endl;
    return 0;
}

/*
The sum of the digits of 12345 is calculated as follows:
Last digit: 5, sum becomes 0 + 5 = 5
Remove the last digit, new n = 1234
Last digit: 4, sum becomes 5 + 4 = 9
Remove the last digit, new n = 123
Last digit: 3, sum becomes 9 + 3 = 12
Remove the last digit, new n = 12
Last digit: 2, sum becomes 12 + 2 = 14
Remove the last digit, new n = 1
Last digit: 1, sum becomes 14 + 1 = 15
Remove the last digit, new n = 0
The sum of the digits of 12345 is 15, 

*/
