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
bool comp(const string& s1, const string& s2) {
    size_t s1_ = s1.size(), s2_ = s2.size();
    if (s1_ != s2_) {
        return s1_ < s2_;
    }
    return s1 < s2;
}
vector<string> bigSorting(vector<string> unsorted) {
    sort(unsorted.begin(), unsorted.end(), comp);
    return unsorted;
}
vector<int> absolutePermutation(int n, int k) {
    vector<int> result = vector<int>(n, 0);
    for (int i = 0; i < n ; i++) {
        int t = (k + i+1) % (n );
        if (t == 0) {
            t = n;
        }

        result[i] = t;
    }
    for (int  i = 0; i < n; i++)
    {
        if (abs(i+1 - result[i]) != k) {
            return { -1 };
        }
    }
    return result;
}
// 1 2
// 2 1
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    vector<int> result = absolutePermutation(10,5);
    printVector(result);
    return 0;
}
