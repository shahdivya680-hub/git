#include <iostream>
using namespace std;
int main()
{
    int choice = 2;
    try
    {
        if (choice == 1)
        {
            throw 10;
        }
        else if (choice == 2)
        {
            throw float(12.9);
        }
         else if (choice == 9)
        {
            throw string("Apple");
        }
        else
        {
            throw 'A';
        }
    }
    catch (int x)
    {
        cout << "Integer value caught: " << x << endl;
    }
    catch (float y)
    {
        cout << "Float value caught: " << y << endl;
    }
     catch (string w)
    {
        cout << "String value caught: " << w << endl;
    }
    catch (char z)
    {
        cout << "Char value caught: " << z << endl;
    }
}