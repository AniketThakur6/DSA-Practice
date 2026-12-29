class Solution {
  public:
    
    void Heapify(vector<int>&arr,int i,int n){
        int largest = i;
        int left = 2*i+1;
        int right = 2*i+2;
        
        if(left < n && arr[left] > arr[largest])
        largest = left;
        
        if(right < n && arr[right] > arr[largest])
        largest = right;
        
        if(i != largest){
            swap(arr[i],arr[largest]);
            Heapify(arr,largest,n);
        }
        
    }
    
    void BuildMaxHeap(vector<int>&arr){
        int n = arr.size();
        for(int i=n/2-1;i>=0;i--)
        Heapify(arr,i,n);
    }
    
    void HeapSort(vector<int>&arr){
        BuildMaxHeap(arr);
        int n =  arr.size();
        
        for(int i=n-1;i>0;i--)
        {
            swap(arr[0],arr[i]);
            Heapify(arr,0,i);
        }
    }
    
    int kthSmallest(vector<int> &arr, int k) {
        // code here
        HeapSort(arr);
        return arr[k-1];
    }
};