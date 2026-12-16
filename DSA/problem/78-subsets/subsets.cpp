class Solution {
public:
void solve(int idx, vector<int> &nums, vector<int> &current, vector<vector<int>> & ans){
    if(idx == nums.size()){
        ans.push_back(current);
        return;
    }
    current.push_back(nums[idx]);
    solve(idx + 1, nums, current, ans);

    current.pop_back();
    solve(idx + 1, nums, current, ans);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> current;
        solve(0, nums,current,ans);
        return ans;
        
    }
};