class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int,int>store;
        for(int i=0;i<nums.size();i++){
            int aim=target-nums[i];
            if(store.find(aim)!=store.end()){
                ans.push_back(store[aim]);ans.push_back(i);
                return ans;
            }
            store[nums[i]]=i;
        }
        
        
        
    }
};
