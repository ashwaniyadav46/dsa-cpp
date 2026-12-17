class Solution {
public:
    void solve(vector<int>& nums, vector<int>& temp, vector<bool>& visited, vector<vector<int>>& ans){
        if(nums.size() == temp.size()){
            ans.push_back(temp);
            return;
        }
        for(int i = 0; i < nums.size(); i++){
            if(visited[i]) continue;
            if(i > 0 && nums[i] == nums[i - 1] && !visited[i - 1]){
                continue;
            }
            temp.push_back(nums[i]);
            visited[i] = true;
            solve(nums, temp, visited, ans);
            temp.pop_back();
            visited[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> visited(nums.size(), false);
        sort(nums.begin(), nums.end());
        solve(nums, temp, visited, ans);
        return ans;
    }
};