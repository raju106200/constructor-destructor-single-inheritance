#include <iostream>
using namespace std;

// Parent class
class Father
{
public:
    Father()
    {
        cout << "Father Constructor" << endl;
    }

    ~Father()
    {
        cout << "Father Destructor" << endl;
    }
};

// Child class
class Son : public Father
{
public:
    Son()
    {
        cout << "Son Constructor" << endl;
    }

    ~Son()
    {
        cout << "Son Destructor" << endl;
    }
};

int main()
{
    Son s;

    return 0;
}
