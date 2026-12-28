class Solution {
public:
    void subset(vector<int>& nums, vector<vector<int>>& ans, vector<int>& temp,
                int index, int n) {
        if (index == n) {
            ans.push_back(temp);
            return;
        }

        int next = index + 1;
        while (next < n && nums[next] == nums[index]) {
            next++;
        }

        subset(nums, ans, temp, next, n);

        temp.push_back(nums[index]);
        subset(nums, ans, temp, index + 1, n);
        temp.pop_back();
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());  
        vector<vector<int>> ans;
        vector<int> temp;

        subset(nums, ans, temp, 0, nums.size());
        return ans;
    }
};