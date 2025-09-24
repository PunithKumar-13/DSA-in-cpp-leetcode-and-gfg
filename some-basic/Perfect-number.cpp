#include<iostream>
using namespace std;

int isPerfect(int n){
    int sum =0;
        for(int i=1 ;i<=n/2;i++){
            if(n % i == 0){
            sum+=i;
        }
    }
    return sum == n;
}

int main(){
    int n;
    cout<<"enter a number to check wheter its a perfect num or not "<<endl;
    cin>>n;

    cout<<" is " << n << " a perfect Number "<<(isPerfect(n) ? " YES " : " NO ")<<endl;
    return 0;
}

