/* //procedure->>
1.initilasie a result var to store the result ;
2.take a for loop and iterate through the string 
3.initialise a var named st1 and assign the current value;
4. check for the next element (i+1);
   initialise var named st2 and assign the next element;
   no check if st1 >= st2 
   if true add st1 to result; 
   if false subtract st2-st1 and add to result ;
   and skip the current next elemnt;
5.if no next element present just simply add the element to result;
    */

#include<iostream>
using namespace std;

int value(char r){
    if (r == 'I')
        return 1;
    if (r == 'V')
        return 5;
    if (r == 'X')
        return 10;
    if (r == 'L')
        return 50;
    if (r == 'C')
        return 100;
    if (r == 'D')
        return 500;
    if (r == 'M')
        return 1000;
    return -1;
}

int converttoInt(string &str){
    int n = str.length();

    int result=0;

    for(int i=0;i<n;i++){

        int st1 = value(str[i]);

        if(i+1 < n){
            int st2 = value(str[i+1]);

            if(st1 >=st2){
                result+=st1;
            }

            else{
                result +=(st2 - st1);
                i++;
            }
        }
        else{

            result+=st1;
        }
    }
    return result;
}
int main(){
    string str = "MCL";
    cout<<"integer val of [ "<<str<< " ] is "<<(converttoInt(str))<<endl;

    return 0;
}