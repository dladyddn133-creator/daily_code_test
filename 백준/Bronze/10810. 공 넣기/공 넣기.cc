#include <vector>
#include <iostream>
#include <map>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin>>N>>M;
    vector<int> basket(N+1, 0);
    for(int i=0;i<M;i++)
    {
        int a, b, c;
        cin>>a>>b>>c;
        for(int j=a;j<=b;j++)
        {
            basket[j]=c;
        }
    }
    for(int i=1;i<=N;i++)
    {
        cout << basket[i] << ' ';
    }
    cout << '\n';

    return 0;
}