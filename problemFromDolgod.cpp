#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        ll x;
        cin>>x;

        /*
        
        d be divisor of  x 
        Artem moves first and in each turn player removes one card
        
        On subsequent move : each player must remove card of opposite parity

        Determine who will win
        
        */
        
        if(x%4 == 2)cout<<"No"<<'\n';

        else cout<<"Yes"<<'\n';
    }
    return 0;
}