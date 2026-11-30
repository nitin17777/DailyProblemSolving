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
        int n,k;
        cin>>n>>k;

        vector<int>a(n);
        for(auto&x:a)cin>>x;

        /*

        Find number of integer i <= k, such that in all subsequences of array of length k, same number is located at ith position
        */

       vector<int>nxt(n);
       nxt[n-1] = n;//Since no different element is there after the last index

       //Cosntructing nxt array first to determine the next index having different value
       for(int i = n-2; i >=0; i--)
       {
            if(a[i] == a[i+1])nxt[i] = nxt[i+1];
            else nxt[i] = i+1;
       }

        int ans = 0;

        //Checking every position of subsequences of length k
        for(int i = 0;i<k;i++)
        {
            int r = i+n-k;

            //Since all elements are equal then
            if(nxt[i] > r)ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}