#include <bits/stdc++.h>
using namespace std;

class StudentDetails
{

    private:
    string name;
    int rollnumber;
    float marks;
    string course;

    public:
    void getDetails()
    {
        cout<<"Enter the name of the student:";
        cin>>name;
        cout<<"Enter the roll number of the student:";
        cin>>rollnumber;
        cout<<"Enter the marks of the student:";
        cin>>marks;
        cout<<"Enter the couse of the student:";
        cin>>course;
    }
    void displayDetails()
    {
        cout<<"Name of the student:"<<name<<endl;
        cout<<"Roll number of the student:"<<rollnumber<<endl; 
        cout<<"Marks of the student:"<<marks<<endl;
        cout<<"Course of the student:"<<course<<endl;
    }


};
int main()
{
    StudentDetails s1;
    StudentDetails s2;
    StudentDetails s3;
    StudentDetails s4;
    StudentDetails s5;
    s1.getDetails();
    s1.displayDetails();
    s2.getDetails();
    s2.displayDetails();
    s3.getDetails();
    s3.displayDetails();
    s4.getDetails();
    s4.displayDetails();
    s5.getDetails();
    s5.displayDetails();
    return 0;

}