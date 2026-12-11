class Solution {
public:
    int focc(vector<int> &nums,int x){
        int low = 0,high = nums.size()-1;
        int first = -1;
        int mid;
        while(low<=high){
            mid = (low+high)/2;
            if(nums[mid]==x) first = mid;
            if(nums[mid]>=x){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return first;
    }
    int locc(vector<int> &nums,int x){
        int low = 0,high = nums.size()-1;
        int last = -1;
        int mid;
        while(low<=high){
            mid = (low+high)/2;
            if(nums[mid]==x) last = mid;
            if(nums[mid]<=x){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return last;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = focc(nums,target);
        if(first == -1) return {-1,-1};
        else{
            return {first,locc(nums,target)};
        }
    }
};