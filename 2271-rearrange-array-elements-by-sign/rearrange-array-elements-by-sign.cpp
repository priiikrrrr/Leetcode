class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>pos;
        vector<int>neg;
        vector<int>ans;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] >= 0)pos.push_back(nums[i]);
            else neg.push_back(nums[i]);
        }
        int n = 0;
        int m = 0;

        while(n < pos.size() && m < neg.size()){
            ans.push_back(pos[n]);
            n++;
            ans.push_back(neg[m]);
            m++;
        }
        return ans;
    }
};