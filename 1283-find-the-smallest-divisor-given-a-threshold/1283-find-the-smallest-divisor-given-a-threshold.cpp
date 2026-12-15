class Solution {
public:
    int maximum(vector<int> &nums){
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxi = max(maxi,nums[i]);
        }
        return maxi;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        long long low = 1, high = maximum(nums);
        if(nums.size()==threshold) return high;
        long long ans = -1;
        long long mid ;
        while(low<=high){
            mid = (low+high)/2;
            long long sum =0;
            for(int i =0;i<nums.size();i++){
                sum+= ceil((double)nums[i]/(double)mid);
            }
            if(sum<=threshold){
                ans = mid; 
                high = mid-1;
            }
            else low = mid+1;   
        }
        return ans;
    }
};