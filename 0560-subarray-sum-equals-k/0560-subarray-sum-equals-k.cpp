class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int i=0;
        int j=0;
        int n=nums.size();
        int sum=0;
        int c=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            int key=sum-k;
            if(mp.find(key)!=mp.end())
            {
                c+=mp[key];
            }
          mp[sum]++;
        }
        return c;
    }
};