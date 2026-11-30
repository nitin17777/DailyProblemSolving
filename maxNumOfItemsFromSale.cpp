#include<bits/stdc++.h>
#define ll long long
using namespace std;

int maximumSaleItems(vector<vector<int>>& items, int budget)
{
    int n = items.size();

    // items[i] = {factori,pricei}
    //Total cost = budget

    //For one copy of item i we receive one free copy of j : j!=i and factori divides factorj
    //Same item j can be received with multiple items for free 

    //Determine the max total copies we can obtain combinining both purchased and free copies with using max budget of purchased items

    int ans = 0;

    //Always choose the number which divides the factors of most of items

    int mn = INT_MAX;

    for(auto&item:items)mn = min(mn, item[1]);

    //cnt[i] = Number of free copies we get on buying item i
    vector<int>freeCnt(n,0);

    for(int i = 0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i!=j && items[j][0] %items[i][0] == 0)freeCnt[i]++;
        }
    }

    for(int i = 0;i<n;i++)value[i] = 1+freeCnt[i];

    const int NEG = -1e9;

    //MAx activation value with cost c without and with activating atleast one cheapeast price item activated
    vector<int> dp0(budget + 1, NEG);dp1(budget + 1, NEG);

    dp0[0] = 0;

    for(int i = 0;i<n;i++)
    {
        int p = items[i][1];
        int val = value[i];

        if(p>budget)continue;

        for(int c = budget-p;c>=0;c--)
        {
            if(dp0[c] != NEG)
            {
                if(p == mn)dp1[c+p] = max(dp1[c+p], dp0[c]+val);

                else dp0[c+p] = max(dp0[c+p],dp0[c]+val);
            }


            if(dp1[c]!=NEG)dp[c+p] = max(dp1[c+p], dp1[c]+val);
        }

        
    }
}

      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<int>> items = {{6, 2}, {2, 6}, {3, 4}};
    cout<<maximumSaleItems(items,9)<<endl;
    

    return 0;
}