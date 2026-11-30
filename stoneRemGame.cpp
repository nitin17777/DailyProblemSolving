#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool canAliceWin(int n)
{
    int remove = 10;

    bool alice = true;

    while(remove>0)
    {
        if(n<remove)return !alice;

        n-=remove;

        remove--;


        alice =! alice;
    }
    return false;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<canAliceWin(12)<<endl;


    return 0;
}