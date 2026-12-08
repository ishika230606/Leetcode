class Solution {
private:

    void swap(int i, int j, vector<int>& nums) {
        int t = nums[i];
        nums[i] = nums[j];
        nums[j] = t;
    }

    void recurPermute(int index, vector<int>& nums,
                      vector<vector<int>>& ans) {

        if(index == nums.size()) {
            vector<int> ds;

            for(int i = 0; i < nums.size(); i++) {
                ds.push_back(nums[i]);
            }

            ans.push_back(ds);
            return;
        }

        unordered_set<int> st;

        for(int i = index; i < nums.size(); i++) {

            if(st.find(nums[i]) != st.end()) {
                continue;
            }

            st.insert(nums[i]);

            swap(i, index, nums);

            recurPermute(index + 1, nums, ans);

            swap(i, index, nums);
        }
    }

public:

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;

        recurPermute(0, nums, ans);

        return ans;
    }
};