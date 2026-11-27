class Solution {
public:
    vector<vector<int>> res;
    vector<int> sub;
    
    void dfs(vector<int>& v, int i){
        if(i >= v.size()) {
            res.push_back(sub);
            return;
        }
        
        sub.push_back(v[i]);
        dfs(v, i+1);

        sub.pop_back();
        dfs(v,i+1);
    }

    void dups(vector<vector<int>>& v){
        map<vector<int>, int> mpp;
        vector<vector<int>> ans;
        for(auto x:v){
            if(mpp[x] == 0){
                ans.push_back(x);
            }
            mpp[x]++;
        }
        v=ans; //overwrite v
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        dfs(nums, 0);
        dups(res);
        return res;
    }
};
