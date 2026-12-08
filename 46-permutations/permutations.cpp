class Solution {
  private:
   void recurPermute(vector<int>&nums,vector<int> &ds,vector <vector<int>>&ans,vector<int>&freq){
    if(ds.size()==nums.size()){
        ans.push_back(ds);
        return;
    }
    for(int i =0;i<nums.size();i++){
        if(!freq[i]){
            freq[i]=1;
            ds.push_back(nums[i]);
            recurPermute(nums,ds,ans,freq);
            ds.pop_back();
            freq[i]=0;
        }
    }
  }    
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        vector<int>freq(nums.size(),0);
        recurPermute(nums,ds,ans,freq);
        return ans;
    }
};