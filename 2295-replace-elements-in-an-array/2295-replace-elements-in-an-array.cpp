class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        // TLE
        //     for(int i=0;i<operations.size();i++)
        //    {
        //        int x=operations[i][0];
        //        int y=operations[i][1];
        //        for(int j=0;j<nums.size();j++)
        //        {
        //         if(nums[j]==x)
        //         {
        //             nums[j]=y;
        //         }
        //        }
        //    }
        //  return nums;

        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for (int i = 0; i < operations.size(); i++) {
            int u = operations[i][0];
            int v = operations[i][1];
            if (mp.find(u) != mp.end()) {
                int idx = mp[u];
                nums[idx] = v;
               mp.erase(u);
               mp[v] = idx;
            }
        }

        return nums;
    }
};