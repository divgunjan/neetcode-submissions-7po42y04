class Solution {
public:
    vector<vector<int>> res;
    vector<int> sub;

    void dfs(vector<int>& nums, int target, int i){
        if(target==0) {
            res.push_back(sub);
            return;
        }
        if(i>=nums.size()|| target<0) return;

        sub.push_back(nums[i]);
        dfs(nums, target-nums[i],i);

        sub.pop_back();
        dfs(nums, target, i+1);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int i=0;
        dfs(nums, target, i);
        return res;
    }
};