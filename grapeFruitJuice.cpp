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
        ll n,k,p;
        cin>>n>>k>>p;

        ll total =0;

        vector<ll>a(n);
    
        for(auto&x:a)
        {
            cin>>x;
            total+=x;
        }


        /*

        ith grapefruit have ai value

        Either eat ith fruit and get ai points
        Or make juice of k fruits and gain p points 

        Determine total points we can achieve



        If ai > p -> eat it raw

        
        */

        sort(a.begin(),a.end());

        // 1,2,3,4

        // start grouping from left side

        //Go forward with window size of k

        ll ans = total;

        vector<ll> pref(n + 1, 0);
        for (int i = 0; i < n; ++i)pref[i + 1] = pref[i] + a[i];

        for(int g = 1; g <= n/k; g++)
        {
            //If points sum in window is greater than p, dismiss the window and add their individual sums instead

            ll freshSum = pref[g*k];

            ll joy = total - freshSum+ g*p;
            ans = max(ans,joy);
        }
        cout<<ans<<'\n';
    }
    return 0;
}