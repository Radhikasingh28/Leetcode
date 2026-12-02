class Solution {
public:
    int arrayNesting(vector<int>& nums) {
        int n = nums.size();

        vector<bool> visited(n, false);

        int maxi = 0;

        for (int i = 0; i < n; i++) {

            if (visited[i]) {
                continue;
            }

            set<int> mp;

            int index = i;
            int count = 0;

            while (mp.find(index) == mp.end()) {

                mp.insert(index);
                visited[index] = true;

                count++;

                index = nums[index];
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};