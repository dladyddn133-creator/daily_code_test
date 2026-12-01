#include <vector>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int num_1;
    int num_2;
    cin>>num_1>>num_2;

    // string st_num_1 = to_string(num_1);
    string st_num_2 = to_string(num_2);

    cout<<num_1*(st_num_2[2]-'0')<<'\n';
    cout<<num_1*(st_num_2[1]-'0')<<'\n';
    cout<<num_1*(st_num_2[0]-'0')<<'\n';
    cout<<num_1*num_2<<'\n';


    return 0;
}