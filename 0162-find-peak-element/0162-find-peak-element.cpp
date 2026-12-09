class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int maxi=INT_MIN;
        for(int i =0;i<nums.size();i++){
            if(nums[i]>maxi){
                maxi=nums[i];
            }
        }
        int ans=0;
        for(int i =0;i<nums.size();i++){
            if(nums[i]==maxi){
                break;
            }
            ans++;
        }
        return ans;
    }
};