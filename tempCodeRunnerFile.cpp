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
        int n,k,p;
        cin>>n>>k>>p;

        vector<int>a(n);
    
        for(auto&x:a)cin>>x;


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

        ll ans = 0;
        int i=0;

        for(;i+k<=n;i+=k)
        {
            //If points sum in window is greater than p, dismiss the window and add their individual sums instead

            int windowSum = accumulate(a.begin()+i,a.begin()+i+k,0);

            if(windowSum < p)ans += p;
            else ans += windowSum;
        }

        for(;i<n;i++)ans+=a[i];

        cout<<ans<<'\n';
    }

    return 0;
}