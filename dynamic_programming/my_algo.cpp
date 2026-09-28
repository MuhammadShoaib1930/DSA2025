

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
#include "my_algo.cpp"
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
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}

};
ListNode* inputListNode(vector<int> input) {
    ListNode* head = NULL;
    for (auto&& i : input)
    {
        if (head == NULL) {
            head = new ListNode(i);
        }
        else {
            ListNode* t = head;
            while (t->next != NULL)
            {
                t = t->next;
            }
            t->next = new ListNode(i);
        }
    }
    return head;
}
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};
void _print(vector<int> res) {
    for (int i : res) {
        cout << i << " ";
    }
    cout << endl;
}
vector<int> _input(int n) {
    vector<int> values = vector<int>(n, 0);
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }
    return values;
}
ListNode* inputList(int n) {
    ListNode* head = nullptr;

    int value;
    for (int i = 0; i < n; i++) {
        cin >> value;
        ListNode* node = new ListNode(value);
        if (head == nullptr) {
            head = node;
        }
        else {
            ListNode* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = node;
        }
    }
    return head;
}
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}
