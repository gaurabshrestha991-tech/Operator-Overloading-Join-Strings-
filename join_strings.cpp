#include <iostream>
#include <string>

using namespace std;

class String
{
    string str;

public :
    String (string word)
    {
        str = word;
    }

    String operator + (String obj)
    {
        return String(str+ obj.str);
    }

    void display()
    {
        cout << str << endl;
    }
};

int main ()
{

        String s1("Hello");
        String s2(" World");
        String s4(" What's Up!");

        String s3 = s1 + s2 + s4;

        s3.display();

    return 0;
}
