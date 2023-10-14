#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<string>names;
    vector<int>grades;

    int number_students;

    cout<<"Enter the number of student: ";
    cin>>number_students;

    for(int i=0;i<=number_students;i++)
    {
        string name;
        int grade;

        cout<<"Enter the Name of the Student: "<<i+1<<":";
        cin>>name;

        cout<<"\nEnter grade for "<<name<<":";
        cin>>name;

        names.push_back(name);
        grades.push_back(grade);
    }
    int totalGrades=0;
    int highestGrade=INT_MIN;
    int lowestGrade=INT_MAX;

    for (int grade:grades)
    {
        totalGrades+=grade;
        highestGrade=max(highestGrade,grade);
        lowestGrade=min(lowestGrade,grade);
    }

    double averageGrade=static_cast<double>(totalGrades)/number_students;

    //Display Result

    cout<<"\nSummary: "<<endl;
    cout<<"Average Grade: "<<averageGrade<<endl;
    cout<<"Highest Grade: "<<highestGrade<<endl;
    cout<<"Lowest Grade: "<<lowestGrade<<endl;

    return 0;
}
