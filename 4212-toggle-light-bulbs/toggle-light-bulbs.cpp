class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101, 0);
        vector<int> ans;

        for (int bulb : bulbs) {
            hash[bulb] = 1 - hash[bulb];
        }

        for (int i = 1; i <= 100; i++) {
            if (hash[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
/*class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int> hash(101, 0);
        vector<int> ans;

        for(int i = 0; i<n;i++){
            hash[bulbs[i]] += 1;
        }

        for(int i = 0;i<101;i++){
            if(hash[i] % 2 != 0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};*/