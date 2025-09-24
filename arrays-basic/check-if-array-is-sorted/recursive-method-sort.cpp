#include<bits/stdc++.h>
using namespace std;
bool checkifsorted(vector<int> &array1 , int n ){
    if(n ==1 || n == 0)
    return true;

    return array1[n-1] >= array1[n -2] && checkifsorted(array1 , n-1);

    /*
    checkifsorted([20, 23, 23, 45, 78, 88], 6) -> true (88 >= 78)
   checkifsorted([20, 23, 23, 45, 78, 88], 5) -> true (78 >= 45)
    checkifsorted([20, 23, 23, 45, 78, 88], 4) -> true (45 >= 23)
      checkifsorted([20, 23, 23, 45, 78, 88], 3) -> true (23 >= 23)
        checkifsorted([20, 23, 23, 45, 78, 88], 2) -> true (23 >= 20)
          checkifsorted([20, 23, 23, 45, 78, 88], 1) -> true (Base case)

    */
}
int main(){
    vector<int> array1 = { 10, 100, 30, 40, 50, 60};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;
    cout<<(checkifsorted(array1, array1.size()) ? "Yes " : " No");
    return 0;
}