class Solution {
public:
    vector<vector<int>> res;
    vector<int> sub;

    void dfs(vector<int>& nums,int target, int st){
        if(target == 0) {
            res.push_back(sub);
            return;
        }
        if(target <= 0) return;
       
        for(int i=st;i<nums.size();i++){
            if(nums[i] > target) break;
            if(i>st && nums[i] == nums[i-1]) continue;
            
            sub.push_back(nums[i]);
            dfs(nums, target-nums[i], i+1);
            sub.pop_back();
        }
    }
    
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(candidates, target, 0);
        return res;
    }
};
