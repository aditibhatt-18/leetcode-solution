class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        vector<int> last(26,-1);
        long long result =0;
        
        for(int i=0;i<n;i++){
            int ch =s[i]-'a';
            int left = i - last[ch];
            int right = n-i;

            result += 1LL *left * right;

            last[ch] = i;
        }
        return result;
    }
};