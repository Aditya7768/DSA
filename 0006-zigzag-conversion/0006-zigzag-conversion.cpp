#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        // No zigzag happens in these cases
        if (numRows == 1 || numRows >= static_cast<int>(s.size())) {
            return s;
        }

        vector<string> rows(numRows);
        int row = 0;
        int step = 1;  // +1 moves down, -1 moves up

        for (char c : s) {
            rows[row] += c;

            if (row == 0) step = 1;
            else if (row == numRows - 1) step = -1;

            row += step;
        }

        string result;
        result.reserve(s.size());
        for (const string& r : rows) {
            result += r;
        }
        return result;
    }
};