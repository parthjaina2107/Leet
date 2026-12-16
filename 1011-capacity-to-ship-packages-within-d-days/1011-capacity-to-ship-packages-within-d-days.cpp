class Solution {
public:
    int sum(vector<int> &nums){
        int sum=0;
        for(int i = 0;i<nums.size();i++){
            sum+=nums[i];
        }
        return sum;
    }
    int shipWithinDays(vector<int>& w, int days) {
        int low = *max_element(w.begin(),w.end()), high = sum(w);
        int mid;
        while(low<=high){
            mid = (low+high)/2;
            int d=1,total=0;
            for(int i =0;i<w.size();i++){
                if(total+w[i]>mid){
                    d++;
                    total = w[i];
                }
                else{
                    total += w[i];
                }
            }
            if(d<=days){
                high = mid-1;
            }
            else low=mid+1;
        }
        return low;
    }
};