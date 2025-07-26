/*Character Classification Function
A Character Classification Function in C++ is a function that checks the type or category of a character — such as whether 
it is a letter, digit, whitespace, or special symbol.

These functions are typically used to analyze, validate, or filter input characters in text processing.

isalpha(c)	Checks if c is an alphabetic letter (A-Z or a-z)
isdigit(c)	Checks if c is a digit (0-9)
islower(c)	Checks if c is a lowercase letter
isupper(c)	Checks if c is an uppercase letter
isspace(c)	Checks if c is whitespace (space, tab, etc.)
isalnum(c)	Checks if c is alphanumeric (letter or digit)
ispunct(c)	Checks if c is a punctuation character
isprint(c)	Checks if c is printable (including space)
isgraph(c)	Checks if c is printable except space
*/
#include<iostream>
#include<cctype>


using namespace std;

int main()
{
    char a[6] = "R@ 1a";
    for(int i=0;i<=5;i++)
    {
        if(isalnum(a[i]))
        {
           cout<<"----------------"<<endl;
            cout<<"Alpha numeric : "<<a[i]<<endl;
        }

        if(isalpha(a[i]))
        {
            cout<<"----------------"<<endl;
            cout<<"Alpha : "<<a[i]<<endl;
        }

        if(isdigit(a[i]))
        {
            cout<<"----------------"<<endl;
            cout<<"Digit : "<<a[i]<<endl;
        }

        if(isupper(a[i]))
        {
            cout<<"----------------"<<endl;
            cout<<"Upper:"<<a[i]<<endl;
        }

        if(islower(a[i]))
        {
            cout<<"----------------"<<endl;
            cout<<"Lower : "<<a[i]<<endl;
        }

    }
    return 0;
}
/*Output
----------------
Alpha numeric : R
----------------
Alpha : R
----------------
Upper:R
----------------
Alpha numeric : 1
----------------
Digit : 1
----------------
Alpha numeric : a
----------------
Alpha : a
----------------
Lower : a
*/