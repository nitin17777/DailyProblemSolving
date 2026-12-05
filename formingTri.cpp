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
        int n;
        cin>>n;

        /*

        Length of ith stick is 2^ai

        Select 3 out of n sticks to form non degenrate triangle(Have area greater than 0)

        Determine number of ways to choose exactly 3 sticks so that triangle can be formed out of them 
        */

        map<int,int>numOfLens;

        for(int i = 0;i<n;i++)
        {
            int x;
            cin>>x;

            numOfLens[x]++;
        }

        ll res =0;
        int sum = 0;

        for(auto &it:numOfLens)
        {
            ll cnt = it.second;

            if(cnt>=3)res+=cnt*(cnt-1)*(cnt-2)/6;//nc3

            if(cnt>=2)res+=cnt*(cnt-1)/2 * sum;//nc2 * sticks of smaller size

            sum+=cnt;
        }
        cout<<res<<'\n';
    }
    return 0;
}