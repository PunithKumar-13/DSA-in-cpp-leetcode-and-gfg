#include<bits/stdc++.h>
using namespace std;

void moveZerotoend(vector<int> &array1){
    int n = array1.size();

    int index =0 ;
    for(int i =0 ;i<n ;i++){
        if(array1[i] != 0){
            swap(array1[index], array1[i]);
            index++;
        }
    }
}

int main(){
    vector<int> array1 ={ 10, 0 , 0 , 0, 20, 10, 30};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    moveZerotoend(array1);
    cout<<endl;
    cout<<"After function call :"<<endl;
    for( int x: array1){
        cout<<x<<" ";
    }
    return 0;
}

/*

how it works ??

when i =0 which is 10 
swap(array1[index], array1[i]0)  === swap (arr[0], arr[0]) swap itself;
index ++ == index = 1;
when i =1 no swap since its 0
when i =2 no swap since its 0
when i =3 no swap since its 0

when i =4 which is 20 
swap(array1[index], array1[i]0)  === swap (arr[1], arr[4]) swap;
index ++ == index = 2;

when i =5 which is 10 
swap(array1[index], array1[i]0)  === swap (arr[2], arr[5]) swap;
index ++ == index = 3;

when i =6 which is 30 
swap(array1[index], array1[i]0)  === swap (arr[3], arr[6]) swap;
index ++ == index = 1;

end of the loop like this all zero elements are at the end of the array1
*/