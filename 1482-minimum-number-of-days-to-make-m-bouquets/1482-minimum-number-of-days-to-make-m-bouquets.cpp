class Solution {
public:
    int maximum(vector<int>nums){
        int maxi = INT_MIN;
        for(int i =0;i<nums.size();i++){
            maxi = max(maxi,nums[i]);
        }
        return maxi;
    }
    int minimum(vector<int>nums){
        int mini = INT_MAX;
        for(int i =0;i<nums.size();i++){
            mini = min(mini,nums[i]);
        }
        return mini;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if((long long)m*k>bloomDay.size()) return -1;
        int low = minimum(bloomDay), high = maximum(bloomDay);
        int mid;
        while(low<=high){
            int count=0,total=0;
            mid = (low+high)/2;
            for(int i=0;i<bloomDay.size();i++){
                if(bloomDay[i]<=mid) count++;
                else{
                    total += count/k;
                    count = 0;
                }
            }
            total = total+count/k;
            if(total>=m) high = mid-1;
            else low = mid+1;
        }
        return low;
    }
};