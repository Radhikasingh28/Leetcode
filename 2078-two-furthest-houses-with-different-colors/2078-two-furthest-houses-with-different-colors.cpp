class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int maxi=0;
        int n = colors.size()-1;
        for(int i=n;i>=0;i--){
            if(colors[i]!=colors[0]){
                maxi=max(maxi,i);
                break;
            }
        }
        for(int i=0;i<=n;i++){
            if(colors[i]!=colors[n]){
                maxi=max(maxi,n-i);
                break;
            }
        }
        return maxi;
    }
};