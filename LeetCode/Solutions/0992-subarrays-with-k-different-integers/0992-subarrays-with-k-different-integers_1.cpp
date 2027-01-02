class Solution {
public:
    int atLeast(vector<int>& nums, int k){
        int total  = 0;
        unordered_map<int,int> feq;

        int start = 0, end=0, count = 0, n=nums.size();

        while(end < n){
            feq[nums[end]]++;

            if(feq[nums[end]]==1)
            count++;

            while(count==k){
                total+=n-end;
                feq[nums[start]]--;

                if(feq[nums[start]]==0)
                count--;

                start++;
            }

            end++;
        }

        return total;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atLeast(nums,k) - atLeast(nums,k+1);
    }
};