class Solution {
public:
    int maximum(vector<int> nums){
        int maxi = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            maxi = max(maxi,nums[i]);
        }
        return maxi;
    }
    long long totalhours(vector<int> nums,int k){
        long long totaltime=0;
        for(int i=0;i<nums.size();i++){
            totaltime += ceil((double)nums[i]/(double)k);
        }
        return totaltime;
    }
    long long minEatingSpeed(vector<int>& piles, int h) {
        long long low =1,high = maximum(piles);
        long long mid;
        while(low<=high){
            mid = (low+high)/2;
            long long time = totalhours(piles,mid);
            if(time<=h) high = mid-1;
            else low = mid+1;
        }
        return low;
    }
};