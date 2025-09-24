#include<iostream>
#include<vector>
using namespace std;

int linearsearch(vector<int> &array1, int ele){
    for(int i =0; i<array1.size();i++){
        if(array1[i] == ele){
            return i;
        }
        else{
            return -1;
        }
    }

}
int main(){

    int n,x;
    cout<<"enter how many elemnts you want to store in array :"<<endl;
    cin>>n;
    vector<int> array1(n);
    for(int i=0;i<n;i++){
        cout<<"enter the "<<i+1<<"element"<<endl;
        cin>>array1[i];
    }
    cout<<"enter the element to search: "<<endl;
    cin>>x;

    int result = linearsearch(array1, x);
    if(result == -1){
        cout<<"element not found"<<endl;
    }
    else{
        cout<<"element found at index :"<<result<<endl;
    }
    return 0;
}