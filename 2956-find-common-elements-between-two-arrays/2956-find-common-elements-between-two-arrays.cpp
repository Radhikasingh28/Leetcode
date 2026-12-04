class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        set<int> st ;
        int cnt=0;
        vector<int> ans(2,0);
         for(int i=0;i<nums2.size();i++){
            st.insert(nums2[i]);
         }
         for(int i=0;i<nums1.size();i++){
            if(st.find(nums1[i])!=st.end()){
                cnt++;
            }
         }
         ans[0]=cnt;
         st.clear();
         cnt=0;
          for(int i=0;i<nums1.size();i++){
            st.insert(nums1[i]);
         }
         for(int i=0;i<nums2.size();i++){
            if(st.find(nums2[i])!=st.end()){
                cnt++;
            }
         }
         
      ans[1]=cnt;
         return ans;

         
    }
};