#include<iostream>
#include<string>
using namespace std;

class Product
{
public:
    string name;
    float price;
    int qty;

    void input()
    {
        cin>>name>>price>>qty;
    }

    float sales()
    {
        return price*qty;
    }
};

class Store
{
public:
    Product p[50];
    int n;
    static float overallSales;

    void input()
    {
        cout<<"Products: ";
        cin>>n;

        for(int i=0;i<n;i++)
            p[i].input();
    }

    float totalSales()
    {
        float total=0;

        for(int i=0;i<n;i++)
            total+=p[i].sales();

        overallSales+=total;

        return total;
    }
};

float Store::overallSales=0;

int main()
{
    int stores;
    cin>>stores;

    Store s[20];

    float best=0;
    int bestStore=0;

    for(int i=0;i<stores;i++)
        s[i].input();

    for(int i=0;i<stores;i++)
    {
        float total=s[i].totalSales();

        cout<<"Store "<<i+1
            <<" Sales = "<<total<<endl;

        if(total>best)
        {
            best=total;
            bestStore=i+1;
        }
    }

    cout<<"Overall Sales = "
        <<Store::overallSales<<endl;

    cout<<"Best Store = "
        <<bestStore;

    return 0;
}