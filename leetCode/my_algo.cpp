

#include <type_traits>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <iostream>
#include<set>
#include <queue>
#include <algorithm>
#include <vector>
using namespace std;

template <typename T>
vector<T> inputVector()
{
    string line;
    getline(cin, line);

    stringstream ss(line);

    vector<T> result;
    T value;

    while (ss >> value)
    {
        result.push_back(value);
    }

    return result;
}
template <typename T>
struct ListNode {
    T val;
    ListNode<T>* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(T x) : val(x), next(nullptr) {}
    ListNode(T x, ListNode* next) : val(x), next(next) {}

};
template <typename T>
void printVector(vector<T> res) {
    for (auto& i : res) {
        cout << i << " ";
    }
    cout << endl;
}
template <typename T>
ListNode<T>* inputListNode()
{
    ListNode<T>* head = nullptr;
    ListNode<T>* tail = nullptr;

    string value;

    while (value != "null")
    {
        cin >> value;
        if(value == "null")break;
        stringstream ss(value);
        T convertedValue;
        ss >> convertedValue;
        ListNode<T>* node = new ListNode<T>(convertedValue);
        if (head == nullptr)
        {
            head = node;
            tail = node;
        }
        else
        {
            tail->next = node;
            tail = node;
        }
    }

    return head;
}
template <typename T>
void printListNode(ListNode<T>* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}
template <typename T>
struct TreeNode
{
    T val;
    TreeNode<T>* left;
    TreeNode<T>* right;

    TreeNode(T value)
    {
        val = value;
        left = nullptr;
        right = nullptr;
    }
};

template <typename T>
TreeNode<T>* inputBinaryTreePreOrderPart(vector<string>& v, int& i)
{
    if (i >= v.size() || v[i] == "null")
    {
        i++;
        return nullptr;
    }

    stringstream ss(v[i++]);
    T val;
    ss >> val;

    TreeNode<T>* root = new TreeNode<T>(val);
    root->left = inputBinaryTreePreOrderPart<T>(v, i);
    root->right = inputBinaryTreePreOrderPart<T>(v, i);

    return root;
}

template <typename T>
TreeNode<T>* inputBinaryTreePreOrder()
{
    string line, value;
    getline(cin, line);
    stringstream ss(line);
    vector<string> v;

    while (ss >> value)
        v.push_back(value);

    int i = 0;
    return inputBinaryTreePreOrderPart<T>(v, i);
}


template <typename T>
TreeNode<T>* inputBinaryTreePostOrderPart(vector<string>& v, int& i)
{
    if (i < 0 || v[i] == "null")
    {
        i--;
        return nullptr;
    }

    stringstream ss(v[i--]);
    T val;
    ss >> val;

    TreeNode<T>* root = new TreeNode<T>(val);
    root->right = inputBinaryTreePostOrderPart<T>(v, i);
    root->left = inputBinaryTreePostOrderPart<T>(v, i);

    return root;
}

template <typename T>
TreeNode<T>* inputBinaryTreePostOrder()
{
    string line, value;
    getline(cin, line);
    stringstream ss(line);
    vector<string> v;

    while (ss >> value)
        v.push_back(value);

    int i = v.size() - 1;
    return inputBinaryTreePostOrderPart<T>(v, i);
}


template <typename T>
TreeNode<T>* inputBinaryTreeLevelOrder()
{
    string line, value;
    getline(cin, line);
    stringstream ss(line);
    vector<string> v;

    while (ss >> value)
        v.push_back(value);

    if (v.empty() || v[0] == "null")
        return nullptr;

    stringstream first(v[0]);
    T val;
    first >> val;

    TreeNode<T>* root = new TreeNode<T>(val);
    queue<TreeNode<T>*> q;
    q.push(root);

    for (int i = 1; !q.empty() && i < v.size();)
    {
        TreeNode<T>* node = q.front();
        q.pop();

        if (v[i] != "null")
        {
            stringstream ss(v[i]);
            T val;
            ss >> val;
            node->left = new TreeNode<T>(val);
            q.push(node->left);
        }
        i++;

        if (i < v.size() && v[i] != "null")
        {
            stringstream ss(v[i]);
            T val;
            ss >> val;
            node->right = new TreeNode<T>(val);
            q.push(node->right);
        }
        i++;
    }

    return root;
}




template <typename T>
void printBinaryTreePreOrderPart(TreeNode<T>* root)
{
    if (!root)
    {
        cout << "null ";
        return;
    }

    cout << root->val << " ";
    printBinaryTreePreOrderPart(root->left);
    printBinaryTreePreOrderPart(root->right);
}

template <typename T>
void printBinaryTreePreOrder(TreeNode<T>* root)
{
    printBinaryTreePreOrderPart(root);
    cout << '\n';
}


template <typename T>
void printBinaryTreeInOrderPart(TreeNode<T>* root)
{
    if (!root)
    {
        cout << "null ";
        return;
    }

    printBinaryTreeInOrderPart(root->left);
    cout << root->val << " ";
    printBinaryTreeInOrderPart(root->right);
}

template <typename T>
void printBinaryTreeInOrder(TreeNode<T>* root)
{
    printBinaryTreeInOrderPart(root);
    cout << '\n';
}


template <typename T>
void printBinaryTreePostOrderPart(TreeNode<T>* root)
{
    if (!root)
    {
        cout << "null ";
        return;
    }

    printBinaryTreePostOrderPart(root->left);
    printBinaryTreePostOrderPart(root->right);
    cout << root->val << " ";
}

template <typename T>
void printBinaryTreePostOrder(TreeNode<T>* root)
{
    printBinaryTreePostOrderPart(root);
    cout << '\n';
}


template <typename T>
void printBinaryTreeLevelOrder(TreeNode<T>* root)
{
    if (!root)
    {
        cout << "null\n";
        return;
    }

    queue<TreeNode<T>*> q;
    q.push(root);

    while (!q.empty())
    {
        TreeNode<T>* node = q.front();
        q.pop();

        if (node)
        {
            cout << node->val << " ";
            q.push(node->left);
            q.push(node->right);
        }
        else
            cout << "null ";
    }

    cout << '\n';
}
