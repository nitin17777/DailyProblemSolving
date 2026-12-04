#include<bits/stdc++.h>
#define ll long long
using namespace std;


//sz[i] = represents the size of component whose root is i
vector<int>parent,sz;

//Finding ultimate parent of component

int find(int x)
{
    if(parent[x] == x)return x;

    return parent[x] = find(parent[x]);
}

void merge(int a,int b)
{
    a = find(a);
    b = find(b);


    //When both components are already connected
    if(a==b)return;

    if(sz[a]<sz[b])swap(a,b);

    parent[b] = a;
    sz[a]+=sz[b];
}


string smallestStringWithSwaps(string s, vector<vector<int>>& pairs)
{
    //We can swap chars at any pair of indices in given pairs

    //determine smallest string we can obtain by doing so

    int n  = s.size();


    //Since every index is its own component
    parent.resize(n);
    sz.assign(n,1);

    for(int i = 0;i<n;i++)parent[i] = i;


    //Building connected components now
    for(auto&p:pairs)merge(p[0],p[1]);

    unordered_map<int, priority_queue<char,vector<char>,greater<char>>>mp;

    for(int i = 0;i<n;i++)
    {
        int root = find(i);
        mp[root].push(s[i]);
    }


    //Constructing now
    string ans = "";

    for(int i = 0;i<n;i++)
    {
        int root=find(i);

        ans+=mp[root].top();
        
        mp[root].pop();
    }
    return ans;
}
      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<int>>pairs = {{0,3},{1,2}};
    cout<<smallestStringWithSwaps("dcab",pairs)<<endl;

    return 0;
}