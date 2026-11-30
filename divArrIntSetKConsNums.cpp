#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool isPossibleDivide(vector<int>& nums, int k)
{
    int n = nums.size();

    //determine if Divide array into sets of kk cons numbers
    
    if(n%k!=0)return false;
    map<int,int>freq;


    for(int x:nums)freq[x]++;

    while(!freq.empty())
    {
        int start = freq.begin()->first;

        for(int x = start; x<start+k; x++)
        {
            //Impossible if any required number is missing
            if(freq.find(x) == freq.end())return false;

            freq[x]--;

            if(freq[x] == 0)freq.erase(x);
        }
    }
    return true;
    
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    vector<int> nums = {1, 2, 3, 3, 4, 4, 5, 6};
    cout<<isPossibleDivide(nums,4)<<endl;    

    return 0;
}