

#include <iostream>

#include <codecvt>
#include <locale>
#include<string>
using namespace std;
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);



    for (char32_t ch = U'\u0627'; ch <= U'\u06D2'; ch++)
    {
        wstring_convert<codecvt_utf8<char32_t>, char32_t> converter;
        cout << converter.to_bytes(ch) << " ";
    }
    return 0;

}
