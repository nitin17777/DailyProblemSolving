#include<bits/stdc++.h>
#define ll long long
using namespace std;

//not fully understood the solution though
      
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

        //Find number of good perms of p
        vector<ll>a(n+1);
        for(int i = 1;i<=n;i++)cin>>a[i];

        //Calculating nearest smaller elements in o(n)
        vector<int>l(n+1),r(n+1);
        stack<int>st;

        //Strictly smaller element on left 
        for(int i = 1;i<=n;i++)
        {
            //Remove elements greater than or equal to a[i]
            while(!st.empty() && a[st.top()] >= a[i])st.pop();

            //No smaller element on left
            if(st.empty())l[i] = 0;
            else l[i] = st.top();

            st.push(i);
        }

        //Clearing the stack first
        while(!st.empty())st.pop();


        //Finding right extreme now
        
        for(int i = n;i>=1;i--)
        {

            //No smalller element on right
            while(!st.empty() && a[st.top()] >= a[i])st.pop();

            //If no smaller element on right
            if(st.empty())r[i]=n+1;

            else r[i] = st.top();
            
            st.push(i);
        }

        ll ans = n;

        for(int i = 1;i<=n;i++)
        {
            //Case of extreme minimum
            if(l[i] == i-1 || r[i] == i+1)ans+=r[i]-l[i] -2;

            //Case of non exteme minimum
            else ans+=1;
        }
        cout<<ans<<'\n';    
    }

    return 0;
}