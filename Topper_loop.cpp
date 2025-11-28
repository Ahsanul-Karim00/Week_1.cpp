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

};
int main()
{
    int max_mark = -1000;
    Student topper;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        Student tem_stu;
        cin >> tem_stu.name >> tem_stu.roll>>tem_stu.section >> tem_stu.math_marks>>tem_stu.cls;
        // cout << tem_stu.name<< " " << tem_stu.roll<< " " << tem_stu.section << " "<< tem_stu.math_marks << " " << tem_stu.cls << endl;
        if(max_mark <tem_stu.math_marks)
        {
            topper = tem_stu;
            max_mark = tem_stu.math_marks;
        }
        else if (max_mark == tem_stu.math_marks)
        {
            if(topper.roll > tem_stu.roll )
            {
                topper = tem_stu;
            }
        }
    }

    cout << topper.name << " " << topper.roll << " " << topper.section << " "<< topper.math_marks << " "<< topper.cls << endl;

    return 0;
}
