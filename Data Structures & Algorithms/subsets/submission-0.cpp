class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        std::vector<int> currSet{};
        std::vector<std::vector<int>> sets{};

        if(nums.empty()) return sets;

        backtracker(0,nums, currSet, sets);
        
        return sets;
    }

    void backtracker(int i, vector<int>& nums, vector<int>& currSet, 
    std::vector<std::vector<int>>& sets) {
        if(i >= nums.size()) {
            sets.push_back(currSet);
            return;
        };

        currSet.push_back(nums[i]);
        backtracker(i+1,nums,currSet,sets);
        currSet.pop_back();
        backtracker(i+1,nums,currSet,sets);
    }
};
