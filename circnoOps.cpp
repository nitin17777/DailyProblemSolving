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

        vector<ll>a(n);
        for(auto &x:a)cin>>x;

        //Either reverse the sequence 
        //Or replace the subsequence with : a2-a1, a3-a2....an-an-1

        // Perform either ops unless length of a becomes 1

        int now = n;

        ll ans = accumulate(a.begin(),a.end(),0LL);


        while(a.size()>1)
        {
            vector<ll>b;


            for(int i=1;i<(int)a.size();i++)b.push_back(a[i]-a[i-1]);

            a=b;


            ll sum = accumulate(a.begin(),a.end(),0LL);

            ans=max(ans,abs(sum));
        }
        cout<<ans<<'\n';

        
    }
    return 0;
}