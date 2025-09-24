#include<bits/stdc++.h>
using namespace std;

bool getsumPointer(vector<int> &array1, int sumval){
    int start = 0, end = array1.size()-1;
  
    while(start < end){
        int Sum = array1[start] + array1[end];

        if(Sum == sumval)
            return true;
        
        else if(Sum < sumval)
            start++;
        
        else
            end--;
        
    }
    return false;
}
int main(){
    vector<int> array1 ={1, 5, 7, 11, 50, 89};
    int sumval = 80;

    for(int x : array1){
        cout<<x<<" ";
    }

    int result = getsumPointer(array1, sumval);
    cout<<endl;
    cout<<"the sum required is :"<<(sumval)<<" does it present in array ?? "<<(result ? " Yes ": "No")<<endl;
    return 0;
}