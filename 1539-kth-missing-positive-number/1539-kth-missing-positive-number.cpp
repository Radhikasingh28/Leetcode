class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
           int n = arr.size();
           int maxi=arr[n-1];
        vector<int> nums(maxi+k+1,0);
        int cnt=0;
        
     
        for(int x : arr){
            nums[x]++;
        }
        for( int i=1;i<nums.size();i++){
            if(nums[i]==0){
                cnt++;
            }
            if(cnt==k){
                return i;
            }
        }
        return -1;
    }
};