


#include <vector>
#include <string>
#include <sstream>
#include<set>
#include <queue>
#include <algorithm>
#include <math.h>
#include <iostream>
#include<unordered_set>
#include<stack>
#include "my_algo.cpp"
using namespace std;
// 94. Binary Tree Inorder Traversal
void inorderTraversalPartRecursion(TreeNode<int>* root, vector<int>& result) {
    if (root == nullptr)return;
    inorderTraversalPartRecursion(root->left, result);
    result.push_back(root->val);
    inorderTraversalPartRecursion(root->right, result);
}
vector<int> inorderTraversalRecursion(TreeNode<int>* root) {
    vector<int> result = {};
    inorderTraversalPartRecursion(root, result);
    return result;

}

vector<int> inorderTraversal(TreeNode<int>* root) {
    vector<int> result = {};
    if (root == nullptr)return result;
    unordered_set<TreeNode<int>*> visted;
    stack<TreeNode<int>*> store;
    store.push(root);
    visted.insert(root);
    while (!store.empty())
    {
        TreeNode<int>* t = store.top();
        if (t->left != nullptr && !visted.contains(t->left)) {
            store.push(t->left);
            visted.insert(t->left);
            continue;
        }
        result.push_back(t->val);
        store.pop();
        if (t->right != nullptr) {
            store.push(t->right);
        }
    }
    return result;
}

// 100. Same Tree

bool isSameTreeRecursion(TreeNode<int>* p, TreeNode<int>* q) {
    if (p == nullptr && q == nullptr)return true;
    if (p == nullptr || q == nullptr)return false;
    if (p->val == q->val) {
        bool s = isSameTreeRecursion(p->left, q->left);
        bool s1 = isSameTreeRecursion(p->right, q->right);
        if (s == true && s == s1)return true;
    }
    return false;
}
bool isSameTree(TreeNode<int>* p, TreeNode<int>* q) {
    if (p == nullptr && q == nullptr)return true;
    if (p == nullptr || q == nullptr)return false;
    stack<TreeNode<int>*> store1;
    stack<TreeNode<int>*> store2;
    store1.push(p);
    store2.push(q);
    while (!store1.empty() && !store2.empty())
    {
        p = store1.top();
        q = store2.top();
        store1.pop();
        store2.pop();
        if (p->val != q->val)return false;
        if (p->left != nullptr || q->left != nullptr) {
            if (p->left != nullptr && q->left != nullptr) {
                store1.push(p->left);
                store2.push(q->left);
            }
            else
                return false;
        }
        if (p->right != nullptr || q->right != nullptr) {
            if (p->right != nullptr && q->right != nullptr) {
                store1.push(p->right);
                store2.push(q->right);
            }
            else
                return false;
        }

    }
    return (store1.empty() && store2.empty());
}
// 101. Symmetric Tree
bool isTrueRecursionPart(TreeNode<int>* h1, TreeNode<int>* h2) {
    if (h1 == nullptr && h2 == nullptr)return true;
    if (h1 == nullptr || h2 == nullptr)return false;
    if (h1->val != h2->val) return false;
    bool result1 = isTrueRecursionPart(h1->left, h2->right);
    bool result2 = isTrueRecursionPart(h1->right, h2->left);
    return (result1 == result2 && result1 == true);
}
bool isSymmetricRecursion(TreeNode<int>* root) {
    return isTrueRecursionPart(root->left, root->right);
}
bool isSymmetric(TreeNode<int>* root) {
    if (root == nullptr || (root->left == nullptr && root->right == nullptr))return true;
    if (root->left == nullptr || root->right == nullptr)return false;
    stack<TreeNode<int>*> store1;
    stack<TreeNode<int>*> store2;
    store1.push(root->left);
    store2.push(root->right);
    while (!store1.empty() && !store2.empty())
    {
        TreeNode<int>* p1 = store1.top();
        TreeNode<int>* p2 = store2.top();
        store1.pop();
        store2.pop();
        if (p1->val != p2->val)return false;
        if (p1->left != nullptr || p2->right != nullptr) {
            if (p1->left == nullptr || p2->right == nullptr)
                return false;
            store1.push(p1->left);
            store2.push(p2->right);
        }
        if (p1->right != nullptr || p2->left != nullptr) {
            if (p1->right == nullptr || p2->left == nullptr)
                return false;
            store1.push(p1->right);
            store2.push(p2->left);
        }
    }
    return (store1.empty() && store2.empty());
}

// 104. Maximum Depth of Binary Tree
int maxDepthRecursion(TreeNode<int>* root) {
    if (root == nullptr)return 0;
    int leftPart = maxDepthRecursion(root->left);
    int rightPart = maxDepthRecursion(root->right);
    return max(leftPart, rightPart) + 1;
}
int maxDepth(TreeNode<int>* root) {
    if (root == nullptr)return 0;
    queue<TreeNode<int>*> q;
    q.push(root);
    int result = 0;
    while (!q.empty())
    {
        result++;
        int size = q.size();
        while (size--)
        {
            root = q.front();
            q.pop();
            if (root->left)
                q.push(root->left);
            if (root->right)
                q.push(root->right);
        }

    }
    return result;
}
// 108. Convert Sorted Array to Binary Search Tree
void sortedArrayToBSTPart(vector<int>& nums, TreeNode<int>*& head, int st, int ed) {
    if (st > ed)return;

    int half = st + (ed - st) / 2;
    head = new TreeNode<int>(nums[half]);
    sortedArrayToBSTPart(nums, head->left, st, half - 1);
    sortedArrayToBSTPart(nums, head->right, half + 1, ed);
}
TreeNode<int>* sortedArrayToBST(vector<int>& nums) {
    TreeNode<int>* head = nullptr;
    sortedArrayToBSTPart(nums, head, 0, nums.size() - 1);
    return head;
}

// 110. Balanced Binary Tree

int bfsPart(TreeNode<int>* root) {
    if (root == nullptr)return 0;
    int leftHight = bfsPart(root->left);
    if (leftHight == -1)return -1;
    int rightHight = bfsPart(root->right);
    if (rightHight == -1)return -1;
    if (!(abs(rightHight - leftHight) <= 1))return -1;
    return max(rightHight, leftHight) + 1;
}
bool isBalanced(TreeNode<int>* root) {
    return (bfsPart(root) != -1);
}
// 111. Minimum Depth of Binary Tree
int minDepth(TreeNode<int>* root) {
    if (root == nullptr)return 0;
    if (root->left == nullptr && root->right == nullptr)return 1;
    int left = INT_MAX;
    int right = INT_MAX;
    if (root->left)
        left = minDepth(root->left);
    if (root->right)
        right = minDepth(root->right);
    return min(left, right) + 1;
}
// 112. Path Sum
bool hasPathSum(TreeNode<int>* root, int targetSum) {
    if (root == nullptr)return false;
    targetSum -= root->val;
    if (root->left == nullptr && root->right == nullptr) {
        return targetSum == 0;
    }
    bool left = false;
    bool right = false;
    left = hasPathSum(root->left, targetSum);
    if (left)return true;
    right = hasPathSum(root->right, targetSum);
    return left == true || right == true;
}
// 144. Binary Tree Preorder Traversal
void preorderPartRecursion(TreeNode<int>* root, vector<int>& result) {
    if (root == nullptr)return;
    result.push_back(root->val);
    preorderPartRecursion(root->left, result);
    preorderPartRecursion(root->right, result);

}
vector<int> preorderTraversalRecursion(TreeNode<int>* root) {
    vector<int> result = {};
    preorderPartRecursion(root, result);
    return result;
}
vector<int> preorderTraversal(TreeNode<int>* root) {
    vector<int> result = {};
    if (root == nullptr)return result;
    stack<TreeNode<int>*> store;

    while (root != nullptr || !store.empty())
    {
        if (root == nullptr) {
            root = store.top();
            store.pop();
        }
        if (root->right != nullptr) {
            store.push(root->right);
        }
        result.push_back(root->val);
        root = root->left;
    }
    return result;
}
// 145. Binary Tree Postorder Traversal
void postorderPartRecursion(TreeNode<int>* root, vector<int>& result) {
    if (root == nullptr)return;
    postorderPartRecursion(root->left, result);
    postorderPartRecursion(root->right, result);
    result.push_back(root->val);
}
vector<int> postorderTraversalRecursion(TreeNode<int>* root) {
    vector<int> result = {};
    postorderPartRecursion(root, result);
    return result;
}
vector<int> postorderTraversal(TreeNode<int>* root) {
    vector<int> result = {};
    if (root == nullptr)return result;
    stack<TreeNode<int>*> store;
    unordered_set<TreeNode<int>*> visted;
    store.push(root);
    while (!store.empty())
    {
        root = store.top();
        if ((root->left == nullptr && root->right == nullptr) || (visted.contains(root->left) && visted.contains(root->right)) || (visted.contains(root->left) && root->right == nullptr) || (visted.contains(root->right) && root->left == nullptr)) {
            result.push_back(root->val);
            store.pop();
            continue;
        }
        if (root->right != nullptr && !(visted.contains(root->right))) {
            store.push(root->right);
            visted.insert(root->right);
        }
        if (root->left != nullptr && !(visted.contains(root->left))) {
            store.push(root->left);
            visted.insert(root->left);
        }

    }

    return result;
}
// 226. Invert Binary Tree
void invertTreePart(TreeNode<int>* root) {
    if (root == nullptr)return;
    invertTreePart(root->left);
    invertTreePart(root->right);
    TreeNode<int>* temp = root->left;
    root->left = root->right;
    root->right = temp;
}
TreeNode<int>* invertTree(TreeNode<int>* root) {

    invertTreePart(root);
    return root;

}
// 257. Binary Tree Paths
void binaryTreePathsPart(TreeNode<int>* root, vector<string>& result, string path = "") {
    if (root == nullptr)return;
    path += to_string(root->val);
    if (root->left == nullptr && root->right == nullptr) {
        result.push_back(path);
        return;
    }
    path+="->";
    binaryTreePathsPart(root->left, result, path);
    binaryTreePathsPart(root->right, result, path);
}
vector<string> binaryTreePaths(TreeNode<int>* root) {
    vector<string> result = {};
    binaryTreePathsPart(root, result);
    return result;
}
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    TreeNode<int>* head = inputBinaryTreeLevelOrder<int>();
    printVector<string>(binaryTreePaths(head));
    return 0;
}
