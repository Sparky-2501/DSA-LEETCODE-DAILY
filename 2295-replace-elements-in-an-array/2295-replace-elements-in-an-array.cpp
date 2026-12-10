class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        // apr1: traverse whole replace one by one

        // apr2: create hashmap ; store value->index ;

        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for (auto& op : operations) {
            // oldValue = op[0];
            // newValue = op[1];
            // index = mp[oldValue];

            nums[mp[op[0]]] = op[1];
            mp[op[1]] = mp[op[0]];
            mp.erase(op[0]);
        }
        return nums;
    }
};