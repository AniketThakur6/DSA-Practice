class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long count = 0,start=0,end=0,sum=0,product=1,n=nums.size();

        while(end < n){
            sum+= nums[end];

            product = sum*(end-start+1);

            while( product >= k && start<=end )
            {
                sum-= nums[start++];
                product = sum*(end-start+1);    
            }

            count += (end-start+1);
            end++;    
        }

        return count;
    }
};