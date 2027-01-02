class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int sum=0,start = 0, end=0, total=INT_MAX, n=nums.size(); 

        while(end < n){
            sum+=nums[end];

            while( sum >= target && start<=end ){
                total = min (total, end-start+1);
                sum-=nums[start++];
            }

            end++;
        }

        return total==INT_MAX ? 0 : total;
    }
};