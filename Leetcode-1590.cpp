class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
      long long totalSum = 0;
      for(int x:nums) totalSum+=x;
      int remainder = totalSum%p;
      if(remainder==0) return 0;
      int result = nums.size();
      unordered_map<int, int> mp;
      int prefixSum = 0;
      for(int i = 0; i < nums.size(); i++){
        prefixSum=(prefixSum+nums[i])%p;
        if(prefixSum==remainder){
            result = min(result, i+1);
        }
         int required = (prefixSum - remainder + p)%p;
            if(mp.count(required)) result = min(result, i-mp[required]);
            mp[prefixSum] = i;
      }
      if(result==nums.size()) return -1;
        else return result;
    }
};