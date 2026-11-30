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

        vector<int>cnta(2),cntb(2);

        for(int i = 0;i<n;i++)
        {
            cnta[i%2] += a[i] == '1';
            cntb[i%2] += b[i] == '1';
        }
        cout<<(cnta[0] == cntb[0] && cnta[1] == cntb[1] ? "Yes":"No")<<'\n';
    }
    return 0;
}