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

        vector<int>a(n);
        for(auto&x:a)cin>>x;

        string s;
        cin>>s;



        // in ith cell there is positive integer ai and letter si = L/R

        //We have to maximise the score by performing operation
    
        //Choose l and r : sl = L  and sr = R and add : al + al+1 + al+2 .... +ar
        // and replace si with '.' for all i in range (l,r)


        vector<ll>pref(n+1,0);

        for(int i=0;i<n;i++)pref[i+1] = pref[i] + a[i];
       
        ll ans = 0;
        
        int l = 0,r=n-1;

        while(l<r)
        {
            while(l<r && s[l] == 'R')l++;

            while(r>=0 && s[r] == 'L')r--;

            if(l<r)
            {
                ans += pref[r+1]-pref[l];

                l++;
                r--;
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}