#include<bits/stdc++.h>
#define ll long long
using namespace std;

int minSizeSubarray(vector<int>& a, int target)
{
    int n = a.size();


    //Determine length of shortest subarray of inf_nums with sum equal to target else return -1

    ll sum = accumulate(a.begin(),a.end(),0LL);

    ll q = target/sum;
    ll rem = target % sum;

    if(rem == 0)return q*n;

    //Now searching for shortest sub with sum=rem  in two copies of nums
    unordered_map<ll,int>mp;

    mp[0]=-1;

    ll pref = 0;
    int ans = INT_MAX;

    for(int i=0;i<2*n;i++)
    {
        pref += a[i%n];


        if(mp.count(pref-rem))
        {
            int len = i-mp[pref-rem];

            ans = min(ans, len);
        }
        mp[pref]=i;
    }

    if(ans==INT_MAX)return -1;
    
    return q*n + ans;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> nums = {1, 2, 3};
    cout<<minSizeSubarray(nums,5)<<endl;
    return 0;
}