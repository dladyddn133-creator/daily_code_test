#include <string>
#include <iostream>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string str="";
    int T;
    cin>>T;

    for(int i=0;i<T;i++)
    {
        cin>>str;
        cout << str[0] << str.back() <<'\n';
    }
    cout << '\n';

    return 0;
}