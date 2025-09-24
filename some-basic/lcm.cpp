/* procedure

1.find max and min elements;
2.iterate with big element 
3.check if the small completely divides big if true return the big 
4.if not continue by adding big to the iteration var;
 */
#include<iostream>
using namespace std;

int getlcm(int n , int m){
    int big = max(n,m);
    int small = min(n,m);

    for(int i=big ;; i+=big){
    if(i%small == 0)
    return i;
    }
}
int main(){
    int n , m ;
    cout<<"enter two numbers :"<<endl;
    cin>>n>>m;
    cout<<"the lcm of "<< n <<" and "<< m << " is "<<getlcm(n,m)<<endl;
    return 0;
}
