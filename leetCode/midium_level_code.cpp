#include <iostream>
#include <vector>
#include <algorithm>

#include "my_algo.cpp"
#include <set>
#include<unordered_set>
#include <stack>
#include <map>
#include <string>
#include <codecvt>
#include <locale>
using namespace std;
// 16. 3Sum Closest

int threeSumClosest(vector<int>& nums, int target) {
    int closedDigit = nums[0] + nums[1] + nums[2];
    int n = nums.size();
    sort(nums.begin(), nums.end());
    for (int i = 0; i < n - 2; i++)
    {
        int j = i + 1, k = n - 1;
        while (j < k)
        {
            int sum = nums[i] + nums[j] + nums[k];
            if (abs(sum - target) < abs(closedDigit - target)) {
                closedDigit = sum;
            }
            if (sum < target) {
                k--;
            }
            else if (sum > target) {
                j++;
            }
            else {
                return sum;
            }
        }

    }
    return closedDigit;
}
// 17. Letter Combinations of a Phone Number
// 2 = abc
// 3 =def
// 4 =ghi
// 5 =jkl
// 6 =mno
// 7 =pqrs
// 8 =tuv
// 9 = wxyz
string latters(char v) {
    switch (v)
    {
    case '2':
        return "abc";
    case '3':
        return "def";
    case '4':
        return "ghi";
    case '5':
        return "jkl";
    case '6':
        return "mno";
    case '7':
        return "pqrs";
    case '8':
        return "tuv";
    case '9':
        return "wxyz";
    default:
        return "";
    }
    return "";
}
void letterPart(string digits, vector<string>& result, string str = "", int st = 0) {
    if (st >= digits.size()) {
        result.push_back(str);
        return;
    }
    string str1 = latters(digits[st]);
    for (int i = 0; i < str1.size(); i++)
    {
        str.push_back(str1[i]);
        letterPart(digits, result, str, st + 1);
        str.pop_back();
    }

}
vector<string> letterCombinations(string digits) {
    vector<string> result;
    letterPart(digits, result);


    return result;
}
// 12. Integer to Roman

string intToRoman1(int num) {
    vector<int> values = { 1000,500,100,50,10,5,1 };
    vector<char> symbols = { 'M','D','C','L','X','V','I' };
    string result = "";
    for (int i = 0; i < values.size();i++)
    {
        if (num - values[i] >= 0) {
            num -= values[i];
            result += symbols[i];
            i--;
        }
        else {
            for (int j = i + 1; j < values.size(); j++)
            {
                if (num - values[i] + values[j] >= 0) {
                    if ((j >= 1 && values[i] - values[j] != values[j])) {
                        num = num - values[i] + values[j];
                        result += symbols[j];
                        result += symbols[i];
                        break;
                    }
                }
            }
        }
    }
    return result;
}
string intToRoman(int num) {
    vector<int> values = { 1000,900,500,400,100,90,50,40,10,9,5,4,1 };
    vector<string> symbols = { "M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I" };
    string result = "";
    for (int i = 0; i < values.size();i++)
    {
        if (num - values[i] >= 0) {
            num -= values[i];
            result += symbols[i];
            i--;
        }
        if (num == 0)return result;
    }
    return result;
}
// 18. 4Sum
vector<vector<int>> fourSum(vector<int>& nums, int target) {
    set<vector<int>> data;
    int n = nums.size();
    sort(nums.begin(), nums.end());
    for (int i = 0; i < n - 3; i++)
    {
        for (int j = i + 1; j < n - 2; j++)
        {
            int k = j + 1;
            int l = n - 1;
            while (k < l)
            {

                if (target == (nums[i] + nums[j] + nums[k] + nums[l])) {
                    data.insert({ nums[i] , nums[j] , nums[k] , nums[l] });
                    if ((k < l) && nums[i] + nums[j] + nums[k] + nums[l - 1] && target) {
                        l--;
                    }
                    else {
                        k++;
                    }
                }
                else if (target > (nums[i] + nums[j] + nums[k] + nums[l])) {
                    k++;
                }
                else {
                    l--;
                }
            }
        }
    }
    vector<vector<int>> result = {};
    for (auto&& i : data)
    {
        result.push_back(i);
    }

    return result;
}
// 19. Remove Nth Node From End of List
ListNode<int>* removeNthFromEnd(ListNode<int>* head, int n) {
    if (head == nullptr)return head;
    if (n < 1)return head;
    int count = 1;
    ListNode<int>* temp = head;
    while (temp != nullptr)
    {
        count++;
        temp = temp->next;
    }
    if (n > count)return head;
    cout << count << " " << n << endl;
    n = count - n;
    count = 1;
    if (n == count) {
        head = head->next;
        return head;
    }

    temp = head;
    while (temp != nullptr)
    {
        if (count == n - 1) {
            temp->next = temp->next->next;
            break;
        }
        count++;
        temp = temp->next;
    }

    return head;

}
string str = "";
// 22. Generate Parentheses
void gPPart(int n, int l, int r, vector<string>& store, string str) {
    if (str.size() == n * 2) {
        store.push_back(str);
        return;
    }
    if (l < n) {
        str += "(";
        l += 1;
        gPPart(n, l, r, store, str);
        str.pop_back();
        l -= 1;
    }
    if (r < l) {
        str += ")";
        r += 1;
        gPPart(n, l, r, store, str);
        str.pop_back();
        r -= 1;

    }

}
vector<string> generateParenthesis(int n) {
    vector<string> res = {};
    gPPart(n, 0, 0, res, "");
    return res;
}
// 24. Swap Nodes in Pairs
ListNode<int>* swapPairs(ListNode<int>* head) {
    if (head == nullptr || head->next == nullptr)return head;
    ListNode<int>* p = head;
    head = head->next;
    ListNode<int>* c = head;
    ListNode<int>* n = c->next;
    c->next = p;
    p->next = n;
    c = c->next->next;
    while (c != nullptr && c->next != nullptr)
    {
        p->next = c->next;
        p = c;
        c = c->next;
        n = c->next;
        c->next = p;
        p->next = n;
        c = c->next->next;
    }

    return head;
}
// 29. Divide Two Integers
int divide(int dividend, int divisor) {
    long long n = abs((long long)dividend);
    long long d = abs((long long)divisor);
    bool isPositive = ((dividend < 0 && divisor < 0) || (dividend > 0 && divisor > 0)) ? true : false;
    if (n == 0 || n < d)return 0;
    if (n == d)return (isPositive) ? 1 : -1;
    if (d == 1) {

        if (dividend == INT_MIN) {
            return (isPositive) ? INT_MAX : INT_MIN;
        }
        else {
            dividend;
        }
    }
    int ans = 0;
    while (n >= d) {
        int p = 0;
        while (n >= (d << p))p++;
        p--;
        n -= (d << p);
        ans += (1 << p);
    }
    return (isPositive) ? ans : -ans;
}
// 31. Next Permutation
void nextPermutation(vector<int>& nums) {
    int n = nums.size();
    if (n < 2)return;
    int i = n - 2, j = n - 1;
    while (i >= 0 && nums[i] >= nums[i + 1])i--;
    if (i >= 0) {
        j = n - 1;
        while (nums[j] <= nums[i])j--;
        swap(nums[i], nums[j]);
    }
    reverse(nums.begin() + 1 + i, nums.end());
}
// // 34. Find First and Last Position of Element in Sorted Array
int partSearch(vector<int>& arr, int target, bool isleft) {
    int s = 0;
    int e = arr.size() - 1;
    int mid = 0;
    int res = -1;
    while (s <= e)
    {
        mid = s + (e - s) / 2;

        if (arr[mid] > target) {
            e = mid - 1;
        }
        else if (arr[mid] < target) {
            s = mid + 1;
        }
        else {
            res = mid;
            if (isleft) {
                e = mid - 1;
            }
            else {
                s = mid + 1;
            }
        }
    }
    return res;
}

vector<int> searchRange(vector<int>& nums, int target) {
    vector<int> res = { -1,-1 };
    if (nums.empty())return res;
    res[0] = partSearch(nums, target, true);
    res[1] = partSearch(nums, target, false);
    return res;
}
// 36. Valid Sudoku
bool isValidSudokuPart(vector<vector<char>>& board, int x, int y) {
    int x1 = (x / 3) * 3;
    int y1 = (y / 3) * 3;
    for (int i = x1; i <= x1 + 2; i++)
    {
        for (int j = y1; j <= y1 + 2; j++)
        {
            if ((x != i || j != y) && board[x][y] == board[i][j]) {
                return false;
            }
        }
    }
    for (int i = 0; i < 9; i++)
    {
        if (i != x && board[i][y] == board[x][y])return false;
    }
    for (int i = 0; i < 9; i++)
    {
        if (i != y && board[x][i] == board[x][y])return false;
    }

    return true;

}
bool isValidSudoku(vector<vector<char>>& board) {

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (board[i][j] != '.') {
                if (!isValidSudokuPart(board, i, j)) {
                    return false;
                }
            }
        }

    }
    return true;

}
// 39. Combination Sum
void partCombinationSum(vector<int>& candidates, int target, vector<vector<int>>& result, vector<int>& res, int sum = 0, int i = 0) {
    if (i >= candidates.size())return;
    if (sum == target) {
        result.push_back(res);
        return;
    }
    if (sum > target)return;
    sum += candidates[i];
    res.push_back(candidates[i]);
    partCombinationSum(candidates, target, result, res, sum, i);
    sum -= candidates[i];
    res.pop_back();
    partCombinationSum(candidates, target, result, res, sum, i + 1);
}
vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> result;
    vector<int> res;
    partCombinationSum(candidates, target, result, res);
    return result;
}
// 40. Combination Sum II

void partCombinationSum2(vector<int>& candidates, int target, vector<vector<int>>& result, vector<int>& res, int sum = 0, int i = 0) {
    if (sum == target) {
        result.push_back(res);
        return;
    }
    if (i >= candidates.size())return;
    if (sum > target)return;
    sum += candidates[i];
    res.push_back(candidates[i]);
    partCombinationSum2(candidates, target, result, res, sum, i+1);
    sum -= candidates[i];
    res.pop_back();
    partCombinationSum2(candidates, target, result, res, sum, i + 1);
}
vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
    vector<vector<int>> result;
    vector<int> res;
    partCombinationSum2(candidates, target, result, res);
    return result;
}
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    vector<int> candidates = { 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1 };
    int target = 27;
    vector<vector<int>> res = combinationSum2(candidates, target);
    for (auto&& re : res)
    {
        for (auto&& i : re)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}
