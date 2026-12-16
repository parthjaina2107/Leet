class Solution {
public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=INT_MIN,diff;
        for(int i=0;i<nums.size()-1;i++){
            diff = nums[i+1]-nums[i];
            ans = max(ans,diff);
        }
        if(nums.size()<2) return 0;
        else return ans;
    }
};