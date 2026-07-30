#include <iostream>
using namespace std;
class Student{
  public:
  string name;
  void display()
  {
    cout<<"Enter the student name :"<<name <<endl;
  }
};
int main()
{
    Student s1;
    s1.name = "Shreyansh";
    s1.display();
    return 0;
}