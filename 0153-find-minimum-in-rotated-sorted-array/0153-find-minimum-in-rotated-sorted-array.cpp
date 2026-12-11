class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size()-1;
        int mid;
        int mini = INT_MAX;
        while(low<=high){
            mid=(low+high)/2;
            if(nums[low]<=nums[mid]){
                if(nums[low]<mini) mini=nums[low];
                low = mid+1;
            }
            else{
                if(nums[mid]<mini) mini=nums[mid];
                high=mid-1;
            }
        }
        return mini;
    }
};