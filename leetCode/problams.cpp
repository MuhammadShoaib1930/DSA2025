#include <iostream>
#include <vector>
#include <algorithm>

#include "my_algo.cpp"
#include <set>
#include<unordered_set>
#include <stack>
#include <string>
#include <codecvt>
#include <locale>
using namespace std;

// 1342. Number of Steps to Reduce a Number to Zero
int numberOfSteps(int num) {
    int i = 0;
    while (num > 0) {
        i++;
        if (num % 2 == 0) {
            num /= 2;
        }
        else {
            num -= 1;
        }
    }
    return i;
}
int removeDuplicates(vector<int>& nums) {
    if (nums.size() < 1) return nums.size();
    vector<int> result = vector<int>(nums.size(), 0);
    int i = 1;
    int j = 1;
    result[0] = nums[0];
    while (i < nums.size())
    {
        if (result[j - 1] != nums[i]) {
            result[j++] = nums[i];

        }
        i++;
    }
    nums = result;

    return j;
}
// 27. Remove Element
int removeElement(vector<int>& nums, int val) {
    vector<int> result = vector<int>(nums.size(), 0);
    int i = 0;
    int j = 0;
    while (i < nums.size()) {
        if (nums[i] != val) {
            result[j] = nums[i];
            j++;
        }
        i++;
    }
    nums = result;
    return j;
}
// 66. Plus One
vector<int> plusOne(vector<int>& digits) {
    int n = digits.size();
    int i = n - 1;
    while (i >= 0 && digits[i] == 9) {
        digits[i] = 0;
        i--;
    }

    if (i < 0) {
        digits.push_back(0);
        digits[0] = 1;
    }
    else {
        digits[i]++;
    }
    return digits;
}

// 88. Merge Sorted Array
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    vector<int> result;
    int i = 0, j = 0;
    while (i < m && j < n)
    {
        if (nums1[i] <= nums2[j]) {
            result.push_back(nums1[i]);
            i++;
        }
        else {
            result.push_back(nums2[j]);
            j++;
        }
    }
    while (i < m)
    {
        result.push_back(nums1[i]);
        i++;
    }
    while (j < n)
    {
        result.push_back(nums2[j]);
        j++;
    }

    nums1 = result;
}
// 20. Valid Parentheses
bool isValid(string s) {
    stack<char> stk;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            stk.push(s[i]);
        }
        else if (!stk.empty()) {
            if (s[i] == ')' && stk.top() == '(' ||
                s[i] == ']' && stk.top() == '[' ||
                s[i] == '}' && stk.top() == '{') {
                stk.pop();
            }
            else {
                return false;
            }
        }
        else {
            return false;
        }
    }
    if (stk.empty()) {
        return true;

    }
    else {
        return false;
    }
}

// 58. Length of Last Word
int lengthOfLastWord(string s) {
    int result = 0;
    int i = s.size() - 1;
    while (i >= 0) {
        if (s[i] == ' ' && result > 0) {
            break;
        }
        else {
            if (s[i] != ' ') {
                result++;
            }
            i--;
        }
    }

    return result;
}
bool containsDuplicate(vector<int>& nums) {
    set<int> dataSet;

    for (int i = 0; i < nums.size(); i++)
    {
        if (dataSet.count(nums[i])) {
            return true;
        }
        else {
            dataSet.insert(nums[i]);
        }
    }

    return false;
}
bool containsDuplicate2(vector<int>& nums) {
    return nums.size() > set<int>(nums.begin(), nums.end()).size();
}
// best
bool containsDuplicate1(vector<int>& nums) {
    sort(nums.begin(), nums.end());

    for (int i = 1; i < nums.size(); i++)
    {
        if (nums[i - 1] == nums[i]) {
            return true;
        }
    }

    return false;
}
int strStr(string haystack, string needle) {
    for (int i = 0; i < haystack.size(); i++) {
        int j = 0;
        for (j = 0; j < needle.size(); j++) {
            if (haystack[i + j] == needle[j]) {
            }
            else {
                break;
            }
        }
        if (j == needle.size()) return i;
    }
    return -1;
}
int strStr2(string haystack, string needle) {
    int nlen = needle.size();
    int hlen = haystack.size();
    if (nlen > hlen) return -1;
    if (nlen == 0) return 0;
    for (int i = 0; i < hlen; i++) {
        if (needle == haystack.substr(i, nlen)) return i;
    }
    return -1;
}



string addBinary(string a, string b) {
    int i = a.size() - 1;
    int j = b.size() - 1;
    int carry = 0;
    string res = "";
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';

        res += (sum % 2) + '0';
        carry = sum / 2;
    }
    i = 0, j = res.size() - 1;
    while (i < j) {
        char ch = res[i];
        res[i] = res[j];
        res[j] = ch;
        i++, j--;
    }

    return res;
}
int mySqrt(int x) {
    if (x <= 1) return x;
    int st = 1;
    int end = x;
    int answer = 0;
    while (st <= end)
    {
        long long int mid = st + (end - st) / 2;
        if ((mid * mid) > x) {
            end = mid - 1;
        }
        else if ((mid * mid) < x) {
            answer = mid;
            st = mid + 1;
        }
        else {
            return mid;
        }
    }


    return answer;
}
int climbStairs(int n) {
    if (n <= 3) return n;
    int current = 1;
    int prev = 1;
    for (int i = 2; i <= n; i++)
    {
        int temp = current;
        current = prev + current;
        prev = temp;
    }
    return current;
}
int maxProfit(vector<int>& prices) {
    if (prices.size() <= 1) return 0;
    int i = 0, j = prices.size();
    int profit = 0;
    while (i < j) {
        profit = max(profit, prices[j] - prices[i]);
        if (prices[i] > prices[i + 1]) {
            i++;
        }
        else if (prices[j] < prices[j - 1]) {
            j--;
        }
        else {
            i++, j--;
        }
    }

    return profit;
}

int singleNumber(vector<int>& nums) {
    int result = 0;
    for (int value : nums) {
        result ^= value;
    }
    return result;
}
int majorityElement1(vector<int>& nums) {
    int n = nums.size();
    int ans = INT_MIN;
    int maxFreq = INT_MIN;
    for (int i = 0; i < n; i++) {
        int value = nums[i];
        int freq = 0;
        for (int j = i + 1; j < n; j++) {
            if (value == nums[j]) {
                freq++;
            }
        }
        if (freq > maxFreq) {
            maxFreq = freq;
            ans = value;
        }
    }

    return ans;
}
int majorityElement(vector<int>& nums) {
    int n = nums.size();
    int ans = nums[0];
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (ans == nums[i]) count++;
        if (ans != nums[i]) count--;
        if (count == 0) {
            ans = nums[i];
            count++;
        }
    }
    return ans;
}

ListNode<int>* addTwoNumbers(ListNode<int>* l1, ListNode<int>* l2) {
    ListNode<int>* head = new ListNode(0);
    ListNode<int>* temp = head;
    int carry = 0;
    while (l1 != nullptr || l2 != nullptr || carry) {
        int sum = carry;
        if (l1 != nullptr) {
            sum += l1->val;
            l1 = l1->next;
        }
        if (l2 != nullptr) {
            sum += l2->val;
            l2 = l2->next;
        }
        temp->next = new ListNode(sum % 10);
        temp = temp->next;
        carry = sum / 10;
    }

    return head->next;
}

bool isPalandrom(string s) {
    int i = 0, j = s.size() - 1;
    while (i <= j) {
        if (s[i] != s[j]) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}
string longestPalindrome(string s) {
    string result = "";
    if (s.size() < 2) return s;
    int i = 0;
    int j = s.size() - 1;
    while (i <= j) {
        if (s[i] == s[j]) {
            string max = s.substr(i, j - i + 1);
            result = (max.size() < result.size()) ? result : max;
        }
        else if (s[i] == s[j - 1]) {
            j--;
        }
        else if (s[i + 1] == s[j]) {
            i++;
        }
        else {
            j--, i++;
        }
    }

    return result;
}
ListNode<int>* mergeTwoLists(ListNode<int>* list1, ListNode<int>* list2) {
    if (list1 == nullptr && list2 == nullptr) return list1;
    if (list1 == nullptr) return list2;
    if (list2 == nullptr) return list1;
    ListNode<int>* head = nullptr;
    if (list1->val < list2->val) {
        head = list1;
        list1 = list1->next;
    }
    else {
        head = list2;
        list2 = list2->next;
    }
    ListNode<int>* headTemp = head;
    while (list1 != nullptr && list2 != nullptr) {
        if (list1->val < list2->val) {
            headTemp->next = list1;
            headTemp = headTemp->next;
            list1 = list1->next;
        }
        else {
            headTemp->next = list2;
            headTemp = headTemp->next;
            list2 = list2->next;
        }
    }
    if (list1 != nullptr) {
        headTemp->next = list1;
    }
    if (list2 != nullptr) {
        headTemp->next = list2;
    }

    return head;
}
// 83. Remove Duplicates from Sorted List
ListNode<int>* deleteDuplicates(ListNode<int>* head) {
    if (head == nullptr)return head;
    ListNode<int>* t = head;
    while (t != nullptr)
    {
        if (t->next != nullptr && t->val == t->next->val) {
            t->next = t->next->next;
        }
        else {
            t = t->next;
        }
    }
    return head;
}
vector<string> fizzBuzz(int n) {
    vector<string> res = vector<string>(n, "");
    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 || i % 5 == 0) {
            if (i % 3 == 0) {
                res[i - 1] += "Fizz";
            }
            if (i % 5 == 0) {
                res[i - 1] += "Buzz";
            }
        }
        else {
            res[i - 1] = to_string(i);
        }
    }
    return res;
}

bool isPalindrome(int x) {
    if (x < 0) return 0;
    long long revers = 0, preVlaue = x;
    while (x > 0) {
        revers = (revers * 10) + (x % 10);
        x /= 10;
    }
    cout << "org = " << preVlaue << "     revers = " << revers << endl;
    return (preVlaue == revers);
}
int maximumWealth(vector<vector<int>>& accounts) {
    int sum = 0;
    for (int i = 0; i < accounts.size(); i++) {
        int currSum = 0;
        for (int j = 0; j < accounts[i].size(); j++) {
            currSum += accounts[i][j];
        }
        sum = max(sum, currSum);
    }
    return sum;
}
// 125. Valid Palindrome

bool isPalindrome(string s) {
    if (s.empty())return true;
    string str = "";
    for (char i : s)
    {
        if ((i >= 'a' && i <= 'z') || (i >= '0' && i <= '9')) {
            str += i;
        }
        else if (i >= 'A' && i <= 'Z') {
            str += (i - 'A' + 'a');
        }
    }

    int st = 0;
    int ed = str.size() - 1;
    while (st < ed)
    {
        if (str[st] != str[ed])return false;
        st++;ed--;
    }

    return true;
}
// 141. Linked List Cycle
bool hasCycle(ListNode<int>* head) {
    if (head == nullptr)return false;
    ListNode<int>* fast = head;
    ListNode<int>* slow = head;
    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (fast == slow)return true;
    }
    return false;
}
// 160. Intersection of Two Linked Lists
ListNode<int>* getIntersectionNode(ListNode<int>* headA, ListNode<int>* headB) {
    if (headA == nullptr || headB == nullptr)return nullptr;
    unordered_set<ListNode<int>*> visted;
    while (headA != nullptr || headB != nullptr)
    {
        if (visted.contains(headA)) {
            return headA;
        }
        else {
            if (headA) {
                visted.insert(headA);
                headA = headA->next;
            }
        }
        if (visted.contains(headB)) {
            return headB;
        }
        else {
            if (headB) {
                visted.insert(headB);
                headB = headB->next;
            }
        }
    }
    return nullptr;
}
// 168. Excel Sheet Column Title
string convertToTitle(int columnNumber) {
    string result = "";
    while (columnNumber > 0)
    {
        columnNumber -= 1;
        result += toascii(columnNumber % 26 + 'A');

        columnNumber /= 26;
    }
    int st = 0;
    int ed = result.size() - 1;
    while (st < ed)
    {
        char ch = result[st];
        result[st] = result[ed];
        result[ed] = ch;
        st++; ed--;
    }
    return result;
}
// 171. Excel Sheet Column Number
int titleToNumber(string columnTitle) {
    int result = 0;
    int v = 1;
    for (int i = columnTitle.size() - 1; i >= 0; i--)
    {
        result += (columnTitle[i] - 'A' + 1) * v;
        v *= 26;

    }

    return result;
}

// 225. Implement Stack using Queues
class MyStack {
    queue<int> store;
public:
    MyStack() {

    }

    void push(int x) {
        int n = store.size();
        store.push(x);
        for (int i = 0; i < n; i++)
        {
            int v = store.front();
            store.pop();
            store.push(v);
        }
    }

    int pop() {
        int value = store.front();
        store.pop();
        return value;
    }

    int top() {
        return store.front();
    }

    bool empty() {
        return store.empty();
    }
};
// 232. Implement Queue using Stacks
class MyQueue {
    stack<int> store;
public:
    MyQueue() {

    }

    void push(int x) {
        stack<int> temp;
        while (!store.empty())
        {
            temp.push(store.top());
            store.pop();
        }
        store.push(x);
        while (!temp.empty())
        {
            store.push(temp.top());
            temp.pop();
        }
    }

    int pop() {
        int v = store.top();
        store.pop();
        return v;
    }

    int peek() {
        return store.top();
    }

    bool empty() {
        return store.empty();
    }
};
// 242. Valid Anagram
bool isAnagram(string s, string t) {
    if (s.size() != t.size())return false;
    vector<int> sStore = vector<int>(27, 0);
    vector<int> tStore = vector<int>(27, 0);
    for (int i = 0; i < s.size(); i++)
    {
        sStore[s[i] - 'a']++;
        tStore[t[i] - 'a']++;
    }
    for (int i = 0; i < 27; i++)
    {
        if (sStore[i] != tStore[i])return false;
    }
    return true;
}
// 258. Add Digits
int addDigits(int num) {
    if (num <= 9)return num;
    int sum = 0;
    while (num >= 10)
    {
        sum += num % 10;
        num /= 10;
        if (num < 10) {
            num += sum;
            sum = 0;
        }
    }
    return num;
}
// 263. Ugly Numbert

bool isUgly(int n) {
    if (n < 1)return false;
    if (n == 1 || n == 2 || n == 3 || n == 5)return true;
    while (n > 1)
    {
        if (n % 2 == 0) {
            n /= 2;
            continue;
        }
        if (n % 3 == 0) {
            n /= 3;
            continue;
        }
        if (n % 5 == 0) {
            n /= 5;
            continue;
        }
        return false;
    }
    return true;
}
// 278. First Bad Version
// the isBadVersion function is provided by leetCode, so do not juge the function.It does not provide logic.
bool isBadVersion(int m) { return true; }
int part(int s, int e) {
    int m = s + (e - s) / 2;
    if (s > e)return INT_MAX;
    if (isBadVersion(m)) {
        int s = part(s, m - 1);
        return min(s, m);
    }
    return part(m + 1, e);
}
int firstBadVersion(int n) {
    if (n == 1)return n;
    return part(1, n);
}
// 15. 3Sum

vector<vector<int>> threeSum(vector<int>& nums) {
    set<vector<int>> data = {};
    int n = nums.size();
    sort(nums.begin(), nums.end());
    for (int i = 0; i < n; i++)
    {
        int k = i + 1;
        int j = n - 1;
        while (k < j)
        {
            if (nums[i] + nums[j] + nums[k] == 0) {
                data.insert({ nums[i], nums[j], nums[k] });
                while (j > k && nums[j] == nums[j - 1])j--;
                while (k < j && nums[k] == nums[k + 1])k++;


                j--;
            }
            else if (nums[i] + nums[j] + nums[k] > 0) {
                j--;
            }
            else {
                k++;
            }
        }

    }
    vector<vector<int>> result;
    for (auto&& i : data)
    {
        result.push_back(i);
    }

    return result;

}
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    return 0;
}
