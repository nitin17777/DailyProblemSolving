#include<bits/stdc++.h>
#define ll long long
using namespace std;


ll gcd(ll x,ll y)
{
    if(y==0)return x;
    return gcd(y,x%y);
}

ll lcm (ll x,ll y)
{
    return (x/gcd(x,y))*y;
}


int nthUglyNumber(int n, int a, int b, int c)
{
    //Determine nth ugly number

    ll ab = lcm(a,b);
    ll bc = lcm(b,c);
    ll ac = lcm(a,c);


    ll abc = lcm(ab,c);

    auto count = [&](ll x)
    {
        return x/a + x/b + x/c - x/ab - x/bc - x/ac + x/abc;
    };

    ll low = 1,high = 2e9;

    while(low<high)
    {
        ll mid = low + (high - low)/2;

        if(count(mid) >= n)high = mid;
        else low = mid+1;
    }
    return low;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<nthUglyNumber(3,2,3,5)<<endl;

    return 0;
}