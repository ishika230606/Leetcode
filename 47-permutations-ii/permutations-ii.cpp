class Solution {
private:
    void recurPermute(int index, vector<int>& nums,
                      vector<int>& ds, vector<vector<int>>& ans,
                      vector<bool>& used) {

        if(ds.size() == nums.size()) {
            ans.push_back(ds);
            return;
        }

        for(int i = 0; i < nums.size(); i++) {

            if(used[i]) continue;

            if(i > 0 && nums[i] == nums[i-1] && !used[i-1])
                continue;

            used[i] = true;
            ds.push_back(nums[i]);

            recurPermute(index + 1, nums, ds, ans, used);

            ds.pop_back();
            used[i] = false;
        }
    }

public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> ds;
        vector<bool> used(nums.size(), false);

        sort(nums.begin(), nums.end());

        recurPermute(0, nums, ds, ans, used);

        return ans;
    }
};