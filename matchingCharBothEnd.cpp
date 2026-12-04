#include<bits/stdc++.h>
#define ll long long
using namespace std;

int firstMatchingIndex(string s)
{
    int n = s.size();


    // for(int i=0;i<n;i++)
    // {
    //     if(s[i] == s[n-i-1])return i;
    // }
    // return -1;


    int i = 0,j=n-1;

    while(i<j && s[i] != s[j])
    {

        i++;
        j--;
    }

    if(n%2 == 0 && s[i] != s[j])return -1;
    return i;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cout<<firstMatchingIndex("abcacbd")<<endl;

    return 0;
}