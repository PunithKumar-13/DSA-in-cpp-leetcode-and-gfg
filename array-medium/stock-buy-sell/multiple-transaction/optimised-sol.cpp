#include<bits/stdc++.h>
using namespace std;

int stockBuysell(vector<int> &array1){
    int n = array1.size();
    int profit = 0;

    for(int i=1;i<n;i++){
        if(array1[i] > array1[i-1]){
            profit += array1[i] - array1[i-1];
        }
    }
    return profit;
}
    
int main(){
    vector<int> array1 ={100,40, 500, 700, 1000,1,300,500};
    cout<<"the current prices of the stock are:"<<endl;
    for(int c:array1){
        cout<<c<< " ";
    }
    cout<<endl;

    cout<<"the maximum profit we can get is " <<(stockBuysell(array1)) << endl;
    return 0;
}

/* 500-40 = 460
700 -500 = 200
1000-700 = 300  = 960

300 -1 = 299
500- 300 = 200 
 = 499

 960 + 499 = 1459 */