#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    char name[101];
    int id;
    char section;
    int total_marks;
};

int main()
{
    int t;
    cin >> t;
    for (int test = 0; test < t; test++)
    {

        Student topper;
        cin >> topper.id >> topper.name >> topper.section >> topper.total_marks;
        Student tem_stu;

        for (int j = 0; j < 2; j++)
        {
            cin >> tem_stu.id >> tem_stu.name >> tem_stu.section >> tem_stu.total_marks;
            if (topper.total_marks < tem_stu.total_marks || (topper.total_marks == tem_stu.total_marks && topper.id > tem_stu.id))
            {
                topper = tem_stu;
            }
        }
        cout << topper.id << " " << topper.name << " " << topper.section << " " << topper.total_marks << endl;
    }

    return 0;
}
