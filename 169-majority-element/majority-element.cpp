class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        if (n == 1)
            return nums[0];
        int ideal = n / 2;
        sort(nums.begin(), nums.end());
        int count = 1;
        // without using extra space approach
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]){
                count++;
                if (count > ideal)
                return nums[i];
                }
            else
                count = 1; // if current ele is not same as the prev ele , then
                           // we can reset the count

          
        }
        return -1;
    }
};