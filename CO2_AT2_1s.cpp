#include<iostream>
using namespace std;

class Department
{
public:
    int n;
    int marks[100];

    void input()
    {
        cout<<"Enter number of students: ";
        cin>>n;

        for(int i=0;i<n;i++)
        {
            cout<<"Mark "<<i+1<<": ";
            cin>>marks[i];
        }
    }

    int topper()
    {
        if(n==0) return -1;

        int max=marks[0];
        for(int i=1;i<n;i++)
        {
            if(marks[i]>max)
                max=marks[i];
        }
        return max;
    }

    float passPercentage()
    {
        if(n==0) return 0;

        int pass=0;

        for(int i=0;i<n;i++)
        {
            if(marks[i]>=40)
                pass++;
        }

        return (float)pass*100/n;
    }
};

int main()
{
    int d;
    cout<<"Enter departments: ";
    cin>>d;

    Department dept[20];

    int overallTopper=-1;

    for(int i=0;i<d;i++)
    {
        cout<<"\nDepartment "<<i+1<<endl;
        dept[i].input();

        int top=dept[i].topper();

        cout<<"Department Topper = "<<top<<endl;
        cout<<"Pass % = "<<dept[i].passPercentage()<<endl;

        if(top>overallTopper)
            overallTopper=top;
    }

    cout<<"\nOverall University Topper = "<<overallTopper;

    return 0;
}