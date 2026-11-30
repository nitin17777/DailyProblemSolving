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

        string a,b;
        cin>>a>>b;

        //Replace 001 <-> 100
        //or replace 011 <-> 110


        if(a==b)
        {
            cout<<0<<'\n';
            continue;
        }

        //Determine min ops to transform a into b, else return -1
        // vector<int>cnta(2),cntb(2);

        // for(int i = 0;i<n;i++)
        // {
        //     cnta[i%2] += a[i] == '1';
        //     cntb[i%2] += b[i] == '1';
        // }

        // if(cnta[0] == cntb[0] && cnta[1] == cntb[1])
        // {
        //     cout<<-1<<'\n';
        //     continue;
        // }

        ll ans = 0;
        bool ok = true;

        for(int k = 0;k<2;k++)
        {
            vector<int>a1,b1;

            //Elements are strcitly tracked inside their parity
            for(int i = k; i<n; i+=2)
            { 
                if(a1[i] == 1)a1.push_back(i);

                if(b[i] == 1)b1.push_back(i);
            }

            if(a1.size() != b1.size())
            {
                ok = false
                break;
            }

            for(int i = 0; i < p1.size(); i++)ans+=abs(a1[i]-b1[i]);
        }
        if(!ok)cout<<-1<<'\n';
        cout<<ans/2<<'\n';    
    }

    return 0;
}