class Solution {
public:
vector<int> maxSlidingWindow(vector<int>& arr, int k) { 
        vector<int> ans;
        deque<int> d;
        int n=arr.size();

        for(int i=0;i<k-1;i++)
        {
            if(d.empty())
            d.push_back(i);
            else{
                while(!d.empty() && arr[i]> arr[d.back()])
                d.pop_back();

                d.push_back(i);
            }
        }

        for(int i=k-1;i<n;i++){
            while(!d.empty() && arr[i]>arr[d.back()])
            d.pop_back();

            d.push_back(i);

            if(d.front() <= i-k)
            d.pop_front();        

            ans.push_back(arr[d.front()]);
        }
        

        return ans;
    }
};