class Solution {
public:
    int n, m;
    set<tuple<int, int, int>> visited;

    bool solve(int i, int j, int diff,
               string &s1, string &s2) {

        if (i == n && j == m) {
            return diff == 0;
        }

        if (visited.count({i, j, diff})) {
            return false;
        }

        visited.insert({i, j, diff});

        if (i < n && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < n && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    return true;
                }
            }
        }

        if (j < m && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < m && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    return true;
                }
            }
        }

        if (diff > 0 && j < m && isalpha(s2[j])) {

            if (solve(i, j + 1, diff - 1, s1, s2)) {
                return true;
            }
        }

        if (diff < 0 && i < n && isalpha(s1[i])) {

            if (solve(i + 1, j, diff + 1, s1, s2)) {
                return true;
            }
        }

        if (diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {

                if (solve(i + 1, j + 1, 0, s1, s2)) {
                    return true;
                }
            }
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();
        visited.clear();

        return solve(0, 0, 0, s1, s2);
    }
};
