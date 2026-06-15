#include<iostream>
#include<string>
using namespace std;

class Team
{
private:
    string name;
    int wins,draws,losses;
    int goalsScored,goalsConceded;

public:
    static int totalTeams;

    void input()
    {
        cout<<"Team Name: ";
        cin>>name;

        cout<<"Wins Draws Losses: ";
        cin>>wins>>draws>>losses;

        cout<<"Goals Scored: ";
        cin>>goalsScored;

        cout<<"Goals Conceded: ";
        cin>>goalsConceded;

        totalTeams++;
    }

    int points()
    {
        return wins*3 + draws;
    }

    int goalDifference()
    {
        return goalsScored-goalsConceded;
    }

    void display()
    {
        cout<<"\n"<<name;
        cout<<"\nPoints = "<<points();
        cout<<"\nGoal Difference = "
            <<goalDifference()<<endl;
    }
};

int Team::totalTeams=0;

int main()
{
    int n;
    cout<<"Enter teams: ";
    cin>>n;

    Team t[20];

    int maxPoints=-1;
    int champion=0;

    for(int i=0;i<n;i++)
    {
        t[i].input();

        if(t[i].points()>maxPoints)
        {
            maxPoints=t[i].points();
            champion=i;
        }
    }

    cout<<"\nTeam Details\n";

    for(int i=0;i<n;i++)
        t[i].display();

    cout<<"\nChampion Team Position = "
        <<champion+1;

    cout<<"\nTotal Teams = "
        <<Team::totalTeams;

    return 0;
}