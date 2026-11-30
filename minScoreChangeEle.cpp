#include<bits/stdc++.h>
#define ll long long
using namespace std;

int minimizeSum(vector<int>& a)
{
    int n = a.size();

    //Determine min score after changing two elements of a
    //Score = high+low score
    sort(a.begin(),a.end());

    return min({a[n-1]-a[2], a[n-2]-a[1],a[n-3]-a[0]});
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int>a= {1,4,7,8,5};
    cout<<minimizeSum(a)<<endl;

    return 0;
}