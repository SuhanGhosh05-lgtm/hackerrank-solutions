# Construct Binary Tree from Inorder and Postorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integer arrays `inorder` and `postorder` where `inorder` is the inorder traversal of a binary tree and `postorder` is the postorder traversal of the same tree, construct and return  *the binary tree*.

 

Original
C++
 **Example 1:** 

```
Input: inorder = [9,3,15,20,7], postorder = [9,15,7,20,3]
Output: [3,9,20,null,null,15,7]

```

 **Example 2:** 

```
Input: inorder = [-1], postorder = [-1]
Output: [-1]

```

 

 **Constraints:** 

- 1 <= inorder.length <= 3000
- postorder.length == inorder.length
- -3000 <= inorder[i], postorder[i] <= 3000
- inorder and postorder consist of unique values.
- Each value of postorder also appears in inorder.
- inorder is guaranteed to be the inorder traversal of the tree.
- postorder is guaranteed to be the postorder traversal of the tree.

## Solution

**Language:** C++  
**Runtime:** 11 ms (beats 8.59%)  
**Memory:** 27 MB (beats 85.41%)  
**Submitted:** 2026-12-06T05:54:30.055Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* build(vector<int>& inorder, vector<int>& postorder,int &index, int start, int end){
        if(start>end){
            return NULL;
        }
        int rootvalue=postorder[index];
        index--;
        TreeNode* root=new TreeNode(rootvalue);
        int pos=start;
        while(inorder[pos]!=rootvalue){
            pos++;
        }
        root->right=build(inorder,postorder,index,pos+1,end);
        root->left=build(inorder,postorder,index,start,pos-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int index=postorder.size()-1;
        return build(inorder,postorder,index,0,inorder.size()-1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/)