/*  procedure-->

 1.take the minimun of two numbers
 2.check if the 2 numbers reminder is zero if true the smallest will be the gcd 
 3.otherwise decrease res and continue the step
  */
 
 #include<iostream>
using namespace std;

int getgcd(int n , int m){
    int res = min(n , m);

    while(res > 1){
        if(n % res == 0 && m % res ==0)   
        break;
        res--;
    }
    return res;
}
int main(){
    int n , m ;
    cout<<"enter two numbers:"<<endl;
    cin>>n>>m;

    cout<<" the gcd of "<<m << " and " <<n<< " is: "<<getgcd(n , m)<<endl;
    return 0;
} 


//using euclidian algorithm
/* 
#include<iostream>
using namespace std;

int getgcd(int n , int m){
    if(n == 0)
    return m;
    if(m == 0)
    return n;
    if(n == m )
    return m;

    if(n > m)
    return getgcd(n-m, m);

    else
    return getgcd(n, m-n);

}
int main(){
    int n , m ;
    cout<<"enter two numbers :"<<endl;
    cin>>n>>m;
cout<<"the gcd of "<< n <<" and "<< m << " is "<<getgcd(n,m)<<endl;
    return 0;
}


 */