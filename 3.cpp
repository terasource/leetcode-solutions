#include <iostream>
#include <string>
#include <vector>
using namespace std;

int lengthOfLongestSubstring(string s) {

    int l = 0;
    int r = 0;
    int n = s.size();
    int result = 0;
    vector<int> indexes(128, -1);

    for (r = 0; r < n; r++) {

        if (indexes[s[r]] >= l) {
            l = indexes[s[r]] + 1;
        }

        indexes[s[r]] = r;

        result = max(result, static_cast<int>(r - l + 1));
    }

    return result;
}

int main() {


    string s = "pwwkew";
    int result = lengthOfLongestSubstring(s);
    cout << result;

}
