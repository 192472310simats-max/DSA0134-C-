#include<iostream>
using namespace std;

class Election
{
public:
    int votes[50];
    int candidates;

    void input()
    {
        cout<<"Enter candidates: ";
        cin>>candidates;

        for(int i=0;i<candidates;i++)
        {
            cout<<"Votes for Candidate "<<i+1<<": ";
            cin>>votes[i];
        }
    }

    int winner()
    {
        int max=votes[0];
        int pos=0;

        for(int i=1;i<candidates;i++)
        {
            if(votes[i]>max)
            {
                max=votes[i];
                pos=i;
            }
        }

        return pos;
    }
};

int main()
{
    int regions;
    cout<<"Enter regions: ";
    cin>>regions;

    Election r[20];

    int total[50]={0};

    for(int i=0;i<regions;i++)
    {
        cout<<"\nRegion "<<i+1<<endl;
        r[i].input();

        cout<<"Winner Candidate = "
            <<r[i].winner()+1<<endl;

        for(int j=0;j<r[i].candidates;j++)
            total[j]+=r[i].votes[j];
    }

    int max=total[0];
    int winner=0;

    for(int i=1;i<50;i++)
    {
        if(total[i]>max)
        {
            max=total[i];
            winner=i;
        }
    }

    cout<<"\nOverall Winner Candidate = "
        <<winner+1;

    return 0;
}