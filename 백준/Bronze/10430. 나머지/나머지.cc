#include <vector>
#include <algorithm>
#include <iostream>
#define A nums[0]
#define B nums[1]
#define C nums[2]

using namespace std;

int main()
{
    vector<int> nums(3);
    for(auto& n:nums)
    {
        cin>>n;
    }
    vector<int> sol(4);
    sol[0] = (A+B)%C;
    sol[1] = ((A%C) + (B%C))%C;
    sol[2] = (A*B)%C;
    sol[3] = ((A%C)*(B%C))%C;

    for(auto& s : sol)
    {
        cout<<s<<'\n';
    }

    return 0;
}