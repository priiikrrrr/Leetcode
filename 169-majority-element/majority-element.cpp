class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int ideal = n/2;
        unordered_map<int, int> mp;
        for(auto &i : nums)mp[i]++;
        for(auto j : mp){
            int key = j.second;
            if(key > ideal){
                return j.first;
            }
        }
        return -1; 
    }
};