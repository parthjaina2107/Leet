class Solution {
public:
    int mySqrt(int x) {
        long long low = 1, high = x;
        long long mid;
        long long ans=1;
        if(x==0) return 0;
        if(x==1) return 1;
        while(low<=high){
            mid = (low+high)/2;
            if((mid*mid)<=x) ans = mid;

            if((mid*mid)>x) high = mid-1;
            else low = mid+1;
        }
        return ans;
    }
};