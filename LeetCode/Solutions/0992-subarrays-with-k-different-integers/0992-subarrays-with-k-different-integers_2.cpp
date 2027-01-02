class Solution {
public:
    int atMost(vector<int>& arr, int k){
        int total = 0;

        unordered_map<int,int> freq;

        int start=0, end=0, count=0, n= arr.size();

        while(end < n){
            freq[arr[end]]++;

            if(freq[arr[end]]==1)
            count++;

            while(count>k){
                freq[arr[start]]--;
                
                if(freq[arr[start]]==0)
                count--;

                start++;
            }

            total+=end-start+1;
            end++;
        }

        return total;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums,k) - atMost(nums,k-1);
    }
};