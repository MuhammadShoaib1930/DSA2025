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
    if (st>= digits.size()) {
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
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    printVector(letterCombinations("234"));
    return 0;
}
