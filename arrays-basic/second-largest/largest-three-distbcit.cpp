#include<bits/stdc++.h>
#include<math.h>
#include<cmath>
using namespace std;
vector<int> threelargest(vector<int> &array1){
    int first = INT_MIN , second = INT_MIN , third = INT_MIN;

    for(int x : array1){
        if(x > first){
            third = second;
            second = first;
          first = x;

        }
        else if(x > second && x!= first){
            third = second;
             second= x;
        }

        else if(x > third && x != second && x != first){
           third = x;
        }

    }
    vector<int> result{};

    if(first == INT_MIN )
    return result;

    result.push_back(first);

    if(second == INT_MIN)
    return result;

    result.push_back(second);

    if(third == INT_MIN)
    return result;

    result.push_back(third);

    return result;

}


int main(){
    vector<int> array1 ={100, 99, 99, 80, 90, 100};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    vector<int> result = threelargest(array1);
    cout<<endl;
    cout<<"the 3 largest elements in the array are : "<<endl;
    for(int y : result){
        cout<<y<<" ";
    }
    return 0;
}