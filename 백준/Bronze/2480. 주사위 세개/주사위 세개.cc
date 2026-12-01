#include <vector>
#include <iostream>

using namespace std;

int main()
{
    vector<int> dice(7, 0);

    for(int i=0;i<3;i++)
    {
        int a=0;
        cin>>a;
        dice[a]++;
    }
    int index=0;
    int sol = 0;
    for(index=1;index<7;index++)
    {
        if(dice[index] == 3)
        {
            sol = 10000 + index*1000;
            break;
        }
        else if(dice[index] == 2)
        {
            sol = 1000 + index*100;
            break;
        }

        if(dice[index] == 1)
        {
            sol = 100 * index;
        }
    }
    cout<<sol<<'\n';

    return 0;
}