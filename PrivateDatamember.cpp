#include <iostream>
using namespace std;
class Student{
    private:
    string name;
    int age;
    public:
    void setData(string n,int a)
    {
        name=n;
        age = a;
    }
    void display()
    {
        cout<<"Enter name: "<<name<<endl;
        cout<<"Enter age: "<<age<<endl;
    }

};
int main()
{
    Student s1;
    s1.setData("Shreyansh",19);
    s1.display();
    return 0;

}