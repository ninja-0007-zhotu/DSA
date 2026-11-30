
class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int n = a.size();
        int m = b.size();

        int count = (m + n - 1) / n;

        string repeated = "";

        for (int i = 0; i < count; i++) {
            repeated += a;
        }

        if (repeated.find(b) != string::npos)
            return count;

        repeated += a;

        if (repeated.find(b) != string::npos)
            return count + 1;

        return -1;
    }
};
