class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int size = arr.size(), sum = 0, res = 0;
        for(int i=0; i<size; i++){
            sum+=arr[i];
            if(i>k-1){
                sum-=arr[i-k];
            }
            if(i>=k-1 && sum/k>=threshold)
                res++;
        }

        return res;
    }
};