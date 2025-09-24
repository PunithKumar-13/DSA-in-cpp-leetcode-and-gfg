#include <iostream>
using namespace std;

string removeParanthesis(string &str)
{
    string result = "";

    int outer = 0;
    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == '(')
        {
            if (outer > 0)
            {
                result.push_back(str[i]);
            }
            outer += 1;
        }
        else if (str[i] == ')')
        {
            outer -= 1;
            if (outer > 0)
            {
                result.push_back(str[i]);
            }
        }
    }
    return result;
}
int main()
{
    string str = "(())(())";
    cout << "the given string is " << str << endl;
    string str1 = removeParanthesis(str);
    cout << "after removing outermost paranthesis " << endl;
    for (char c : str1)
    {
        cout << c;
    }
    return 0;
}

/*
iteration->
🪜 Step-by-Step Tracing:
i	char	outer (before)	                        Action	                        outer (after)	 result
0	(	        0	                        skip, outermost opening	                        1	      ""
1	(	        1	                        add '(' to result	                            2	    "("
2	)	        2	                        add ')' to result	                            1	    "()"
3	)	        1	                        skip, outermost closing	                        0	    "()"
4	(	        0	                        skip, outermost opening	                        1	     "()"
5	(	        1	                        add '(' to result	                            2	    "()("
6	)	        2	                        add ')' to result                           	1	      "()()"
7	)	        1	                        skip, outermost closing                     	0    	"()()"

*/