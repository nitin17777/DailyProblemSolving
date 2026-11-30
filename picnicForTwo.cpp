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
        int l,a,b;
        cin>>l>>a>>b;

        /* 

        l equal slices from 0 to l-1 in clockwise order

        Places berry on 0, a mod l , 2a mod l.....until she reutrns to already visited slice
        //Similar thing is done with b

        Detemrine total number of ideal slices on toast

        Slice is ideal if it has both berries

        */


        //Since 0 is already marked
        int ans = 0;
        vector<bool>vis(l,false);

        int pos = 0;

        for(int i = 0;;i++)
        {
            vis[pos] = true;
            pos = (pos+a)%l;

            if(pos == 0)break;

        }

        for(int i = 0;;i++)
        {
            if(vis[pos])ans++;

            pos = (pos+b)%l;

            if(pos == 0)break;
        }
        cout<<ans<<'\n';

    }
    return 0;
}