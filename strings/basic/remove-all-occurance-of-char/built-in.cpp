#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s = "she sells sea shells at sea shore";
    cout<<"the original string: "<<s<<endl;
    char ch ='s';

     s.erase(remove(s.begin(), s.end(), ch) , s.end());

    //this line can be also written as
/* 
    auto itr = remove(s.begin(), s.end(), ch);

    s.erase(itr, s.end()); */

    cout<<"the string after removing character "<<ch<<"   " <<s<<endl;
    return 0;
}
/* 
remove(s.begin(), s.end(), c):


for string = ababca;
ch = a;

This is a standard algorithm from the C++ Standard Library (<algorithm>).
remove takes three arguments:

The first argument is the beginning iterator of the string (s.begin()).
The second argument is the end iterator of the string (s.end()).
The third argument is the value you want to remove from the string (c).

It does not actually remove elements but shifts the elements to the left and returns an iterator to the first "removed" element.

So after calling remove(s.begin(), s.end(), c), the string s will internally look like "bbbc" with extra unneeded characters at the end (they are not actually erase yet)
the string looks like bbbcaaa;
so its pointing to the 1st a after c ;


s.erase(..., s.end()):

erase is used to remove the unwanted characters. It takes two iterators:
The first iterator is the one returned by remove which points to the first unwanted character
(the position of the first a that remains after the "removal" phase).

The second iterator is s.end(), meaning you want to erase from the first unwanted character to the end of the string.

This removes the characters that were "shuffled" to the right and beyond the position returned by remove. */