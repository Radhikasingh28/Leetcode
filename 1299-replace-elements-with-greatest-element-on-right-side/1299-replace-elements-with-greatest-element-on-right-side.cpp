class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int>ans(arr.size());
        int n = arr.size()-1;
        ans[n]=-1;
        for(int i=n-1;i>=0;i--){
            ans[i]=max(arr[i+1],ans[i+1]);
        }
        return ans;
    }
};