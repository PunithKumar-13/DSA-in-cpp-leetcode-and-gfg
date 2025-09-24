#include<bits/stdc++.h>
using namespace std;

int Maxones(vector<int> &array1){
    int n =array1.size();
    int count1 =0, maxval =0;
    for(int i =0 ;i<n;i++){
        if(array1[i] == 1){
        count1++;
        }
        else{
            maxval = max(count1 , maxval);
            count1 =0;
        }
    }
    maxval = max(count1 , maxval);
    return maxval;
}
int main(){
    vector<int> array1 = {1,0,1,1,1,1,1,1,0,1,1,1,1};
    int result = Maxones(array1);
    cout<<"the maximum consecutive ones: "<<result<<endl;
    return 0;
}