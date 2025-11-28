#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    char name[101];
    int roll;
    char section;
    int math_marks;
    int cls;

    Student(char name[], int roll, char section, int math_marks, int cls)
    {
        // this->name = name;
        strcpy(this->name,name);
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};
int main()
{
    Student s1("atiq",2,'A',80,10);
    Student s2("jahid",1,'B',80,10);
    Student s3("Ashik",0,'A',80,10);
    // Student s4("karim",4,'A',90,10);
    
    Student topper = s1;
    //s2
    if(topper.math_marks < s2.math_marks )
    {
        topper = s2;
    }
    else if (topper.math_marks == s2.math_marks)
    {
        if(topper.roll > s2.roll)
        {
            topper = s2;
        }
    }

    // s3
    if(topper.math_marks < s3.math_marks)
    {
        topper = s3;
    }
    else if (topper.math_marks == s3.math_marks)
    {
        if(topper.roll > s3.roll)
        {
            topper = s3;
        }
    }
    //s4
    // if(topper.math_marks < s4.math_marks)
    // {
    //     topper = s4;
    // }
    // else if (topper.math_marks == s4.math_marks)
    // {
    //     if(topper.roll > s4.roll)
    //     {
    //         topper = s4;
    //     }
    // }

    cout << topper.name << endl;



    return 0;
}
