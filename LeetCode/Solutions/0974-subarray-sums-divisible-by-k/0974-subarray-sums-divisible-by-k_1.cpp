class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int> m(k,0); // used array becuz it offer better performance for small k value

        m[0] = 1;

        int total=0,prefixSum=0,rem;

        for(int i=0;i<nums.size();i++){
            prefixSum+=nums[i];

            rem = (prefixSum%k);

            if(rem<0)
            rem+=k;

            if(m[rem]){
                total+=m[rem];
                m[rem]++;
            }
            else
            m[rem]++;
        }

        return total;
    }
};