#include<bits/stdc++.h>
#define ll long long
using namespace std;

string resultingString(string s)
{
    int n = s.size();

    //Perform operation till two consecutive chars are left

    //Remove the leftmost pair of adjacent chars and shift the array to left to fil the gap
    
    string st;

    for(char c:s)
    {
        if(!st.empty())
        {
            int diff = abs(c-st.back());
        
            if(diff == 1 || diff == 25)
            {
                st.pop_back();
                continue;
            }
        }

        st.push_back(c);
    }
    return st;
}

      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<resultingString("abc")<<endl;

    return 0;
}