class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        long long total = 0;

        int start = 0, end = 0, maxElem = INT_MIN, count=0, n = nums.size();

        // max elem
        for(int i=0;i<n;i++)
        maxElem = max(maxElem,nums[i]);

        while(end<n){
            if(maxElem == nums[end])
            count++;

            while(count==k){
                total+= n - end;

                if(nums[start]==maxElem)
                count--;

                start++;
            }
            
            end++;
        }

        return total;
    }
};