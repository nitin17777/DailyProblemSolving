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
        int n,m;
        cin>>n>>m;



        //n possible hiding spots are there and we can hide in exaclty one spot 
    
        //Each detector coves segments of consecutive spots
        //Detectors are chosen simultaneously
        //m detectors are there
        //Determine the number of extra detectors we need

        //NO detectors are there initially



        if(n==1)
        {
            cout<<0<<'\n';
            continue;
        }

        int k = (n+1)/2;
        

        cout<<k<<'\n';

        //Detector i covers [i,i+k-1]

        for(int i = 0;i<k;i++)
        {
            int l = i+1;
            int r = i+k;

            cout<<l<<" "<<r<<'\n';
        }
    }

    return 0;
}