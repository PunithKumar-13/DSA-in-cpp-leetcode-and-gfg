#include<iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &array1){

    int n = array1.size(); //storing array size in a variable storeArray 


    vector<int> temp(n); //a temporary array of size = original array 

    for(int i =0 ; i<n;i++){
        temp[i] = array1[n - i - 1];  //storing array elements in temp in reverse order
    }
    for(int i=0 ; i<n; i++){
        array1[i] = temp[i];       //coping the stored temp array to original array 
       
    }
}
int main(){

    //user input 

  /*   int n;
    cout<<"enter the size of the array :"<<endl;
    cin>>n;

    vector<int> array1(n);

    cout<<"enter the array elements:"<<endl;
    for(int i=0;i<array1.size();i++){
        cin>>array1[i];
            }
            
            cout<<"the entered array elements are:"<<endl;
            for(int i=0;i<array1.size();i++){
                cout<< array1[i]<< " ";
                    }
    */

    vector<int> array1 ={ 10 , 20 , 30 , 40 , 50};

    cout<<"the array elements are :"<<endl;
    for(int i =0; i< array1.size();i++){
        cout<<array1[i]<<" ";
    }

    reverseArray(array1); //calling reverse array function

    cout<<endl;
    cout<<"the reversed array is : "<<endl;

    for(int i=0;i<array1.size();i++){
        cout<< array1[i]<< " ";
            }
    
    return 0;
}