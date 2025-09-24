#include<bits/stdc++.h>
using namespace std;

struct MaxMin{
    int min;
    int max;
};

struct MaxMin getvalue(int array[] , int start , int end){
 
    struct MaxMin minmaxvalue, minmaxleft , minmaxright;
    int midvalue;

    //if it has one elements
    if(start == end){
        minmaxvalue.min = array[start];
        minmaxvalue.max = array[start];
        return minmaxvalue;
    }

    //if there are two elements
    if(end == start + 1){
        if(array[start] > array[end]){
            minmaxvalue.max = array[start];
            minmaxvalue.min = array[end];
        }
        else{
            minmaxvalue.max = array[end];
            minmaxvalue.min = array[start];
        }
        return minmaxvalue;
    }

    //if there are more elements;
    midvalue =(start+end)/2;
    minmaxleft = getvalue(array, start ,midvalue); //recursive call
    minmaxright = getvalue(array , midvalue + 1, end);


    //comparing min values of 2 parts
    if(minmaxleft.min < minmaxright.min){
        minmaxvalue.min = minmaxleft.min;
    }
    else{
        minmaxvalue.min = minmaxright.min;
    }

    //comparing max values of 2 parts 
    if(minmaxleft.max > minmaxright.max){
        minmaxvalue.max = minmaxleft.max;
    }
    else{
        minmaxvalue.max = minmaxright.max;
    }
    return minmaxvalue;
}

int main(){

    int array[] = {10,7, 100, 89, 88, 90};

    int array_size = sizeof(array)/sizeof(array[0]);
    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array_size ;i++){
        cout<<array[i]<<" " ;
    }

    struct MaxMin minmaxvalue = getvalue(array, 0 , array_size - 1);

    cout<<endl;
    cout<<"the min value in the array is :"<<minmaxvalue.min<<endl;
    cout<<"the max value in the array is :"<<minmaxvalue.max<<endl;


    return 0;
}