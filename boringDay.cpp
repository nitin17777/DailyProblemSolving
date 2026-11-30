#include<bits/stdc++.h>
#define ll long long
using namespace std;

int solve(vector<int>&a,int l,int r)
{
    //He takes some cards from top of the deck and finishes the round
    
    //if sum of cards collected during the round is bw l and r inclusive ->round is won


    //Determine the max number of rounds he can win 


    int n = a.size();
    vector<int>prefix(n+1);

    
}

      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        int n,l,r;
        cin>>n>>l>>r;

        vector<int>a(n);
        for(auto& x:a)cin>>x;

        cout<<solve(a,l,r)<<'\n';
    }

    return 0;
}




