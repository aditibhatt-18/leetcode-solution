class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low =0;
        int high = 0;
        int len = 0;
        int maxlen = 0;
        unordered_map <char,int> mp;

        while(high < s.length()){
            mp[s[high]]++; 
            len = high - low + 1 ;

            while(len != mp.size()){
                mp[s[low]]--;
                if(mp[s[low]]==0) {
                    mp.erase(s[low]);
                }
                low++;
                len = high - low + 1 ;
            }
            maxlen = max(maxlen,len);
            high++;
        }
        return maxlen;
    }
};