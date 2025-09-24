/* problem-->print the nth pascal line;

//procedure_>

We will replicate this in our algorithm. First, 
we will mark the indices of the column starting from 0. 
Then we will simply multiply the numerator by (n-index) and the denominator by the index itself.

From column no. 1 the formula will be the following:

Current element = prevElement * (rowNumber - colIndex) / colIndex


First, we will print the 1st element i.e. 1 manually.

2.After that, we will use a loop(say i) that runs from 1 to n-1. It will print the rest of the elements.
3.Inside the loop, we will use the above-said formula to print the element. We will multiply the previous
answer by (n-i) and then divide it by i itself.
4.Thus, the entire row will be printed. */

#include<iostream>
using namespace std;

void pascalrow(int &N){
    long long res=1 ;
    cout<<res<<" ";

    for(int i=1;i<N;i++){
        res = res *(N-i);
        res = res/i;
        cout<<res<<" ";
    }
    cout<<endl;
}
int main(){
    int N = 6;
    pascalrow(N);
    return 0;
}