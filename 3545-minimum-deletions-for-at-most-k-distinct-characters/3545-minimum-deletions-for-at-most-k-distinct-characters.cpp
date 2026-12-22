#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for (char c : s) cnt[c - 'a']++;

        vector<int> freq;
        for (int x : cnt)
            if (x > 0) freq.push_back(x);

        sort(freq.begin(), freq.end());          // ascending

        int remove = (int)freq.size() - k;       // distinct chars that must go
        if (remove <= 0) return 0;

        int deletions = 0;
        for (int i = 0; i < remove; i++)
            deletions += freq[i];                // delete the rarest ones
        return deletions;
    }
};