#include<bits/stdc++.h>
#define ll long long
using namespace std;

struct TreeNode {
    int val;
    TreeNode* right;
    TreeNode*left;

    TreeNode(int val) {
        val = val;
        right = NULL;
        left = NULL;
    }
};


bool sameTree(TreeNode* a,TreeNode* b)
{
    if(a==NULL && b == NULL)return true;


    //When only one node is NULL
    if(a==NULL || b == NULL)return false;

    if(a->val != b->val)return false;

    return sameTree(a->left,b->left) && sameTree(a->right,b->right);
}


bool isSubtree(TreeNode* root, TreeNode* subRoot)
{
    // Determine if there exists a subtree of root with structure as that of given subroot

    if(root==NULL)return false;

    if(sameTree(root,subRoot))return true;

    return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
}


      
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    

    return 0;
}