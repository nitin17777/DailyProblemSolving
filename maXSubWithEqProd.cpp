#include<bits/stdc++.h>
#define ll long long
using namespace std;

int maxLength(vector<int>& nums)
{
    int n = nums.size();

    // prod(arr) = lcm(arr) * gcd(arr)

    //Return  the longest product equivalent sub of nums


    //a*b = gcd(a,b) * lcm(a,b)

    int ans = 1;

    for(int i = 0;i<n;i++)
    {
        ll prod = 1;//Product of current subarray
        ll g = 0;//gcd of current subarray
        ll l = 1;//LCM of current subarray


        //Extending the subarray towards right
        for(int j = i;j<n;j++)
        {
            //update gcd by including nums[j]
            g = gcd(g,(ll)nums[j]);


            //now updating lcm
            l = (l/gcd(l,(ll)nums[j])) * nums[j];

            //incluing new element in product
            prod*=nums[j];

            //a subarray is prodcut equivalnent if product = gcd*lcm
            if(prod == g*l)ans = max(ans,j-i+1);
            
            //Stop if this happens
            if(prod>1e18 || l>1e18 || g*l > 1e18)break;
        } 
    }
    return ans;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> nums = {1, 2, 1, 2, 1, 1, 1};
    cout<<maxLength(nums)<<endl;

    return 0;
}