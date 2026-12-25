class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int low = 0;
        int high = k-1;
        long long sum = 0;
        long long res = 0;

        for(int i=0; i<k;i++){
            mp[nums[i]]++;
            sum+=nums[i];
        }

        if (mp.size()==k) res = sum;

        while(high<nums.size()-1){
            low++;
            high++;
        
            mp[nums[low-1]]--;
            mp[nums[high]]++;
            
            if(mp[nums[low-1]] == 0){
                mp.erase(nums[low-1]);
            }

            sum = sum -nums[low-1] +nums[high];

            if(mp.size()==k) {
                res = max(res,sum);
            }
        }
        return res;
    }
};