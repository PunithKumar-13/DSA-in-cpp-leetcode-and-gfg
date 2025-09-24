// problem - Given an array prices[] of length N, representing the prices of the stocks on different days, 
// the task is to find the maximum profit possible by buying and selling the stocks on different days when a
// most one transaction is allowed. Here one transaction means 1 buy + 1 Sell.

/*
procedure- 
1. declare a result varibale to minimum value
2.for loop for buying a stock (takes every possible value)
3.another for loop for selling a stock (takes the possible values from i+1)
4.find the maximum diffrence between those two elements
5.update the result if necessray using max function
   i.e result = max(result , array[j] - array1[i]); */


#include<bits/stdc++.h>
using namespace std;

int stockbuySell(vector<int> &array1){
   int n = array1.size();

   int profit = INT_MIN;
   for(int i=0;i<n;i++){
      for(int j=i+1;j<n;j++){

         profit = max(profit, array1[j] - array1[i]);
        
      }
   }
   return profit;
}
int main(){
   vector<int> array1 = {1,11,34,56,78,43,120};
   cout<<"the stock prices is as follows:"<<endl;
   for(int c:array1){
      cout<< c <<" ";
   }

   cout<<endl;
   cout<<"the maximum profit we can get is : "<<(stockbuySell(array1)) << endl;
   return 0;
}
 
/*
Iteration 1 (i = 0):
array1[i] = 1

Inner Loop (Iterating over j from 1 to 6):

For j = 1, array1[j] = 11:
Profit = array1[1] - array1[0] = 11 - 1 = 10
profit = max(INT_MIN, 10) = 10

For j = 2, array1[j] = 34:
Profit = array1[2] - array1[0] = 34 - 1 = 33
profit = max(10, 33) = 33

For j = 3, array1[j] = 56:
Profit = array1[3] - array1[0] = 56 - 1 = 55
profit = max(33, 55) = 55

For j = 4, array1[j] = 78:
Profit = array1[4] - array1[0] = 78 - 1 = 77
profit = max(55, 77) = 77

For j = 5, array1[j] = 43:
Profit = array1[5] - array1[0] = 43 - 1 = 42
profit = max(77, 42) = 77

For j = 6, array1[j] = 120:
Profit = array1[6] - array1[0] = 120 - 1 = 119
profit = max(77, 119) = 119

After the first iteration (i = 0), the maximum profit is 119.

this is the final value since there is no value greater than 119 even if we iterate

*/


// optimal approach with printing buy days and sell days;

/* 
#include<bits/stdc++.h>
using namespace std;

int stockbuySell(vector<int> &array1){
   int n = array1.size();

   int profit = INT_MIN;
   int min_price= array1[0];
   int buy_day =0;
   int sell_day =0;

   for(int i=1;i<n;i++){

      if(array1[i] < min_price){
         min_price = array1[i];
         buy_day =i;
      }

     int current_profit = array1[i] - min_price;

      if(current_profit > profit){
         profit = current_profit;
         sell_day = i;
      }
   }

   cout<<"buy the stock at " << buy_day+1 << "(price " << array1[buy_day] << " ) "<<endl;
   cout<<"sell the stock at " << sell_day+1 << "(price " << array1[sell_day] << " ) "<<endl;
   
 return profit;
}
int main(){
   vector<int> array1 = {11,34,56,78,43,120};
   cout<<"the stock prices is as follows:"<<endl;
   for(int c:array1){
      cout<< c <<" ";
   }

   cout<<endl;
   cout<<"the maximum profit we can get is : "<<(stockbuySell(array1)) << endl;
   return 0;
} */