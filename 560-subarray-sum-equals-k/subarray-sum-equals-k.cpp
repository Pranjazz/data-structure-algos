class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> f;
        f[0] = 1;
        int sum = 0;
        int ans = 0;
        int remove= sum - k;
        
        for(int i = 0;i<nums.size();i++){
            sum += nums[i];
            remove = sum - k;
            int freq = f[remove];
            ans += freq;
            f[sum]++;
        }
        return ans;
        
    }
};