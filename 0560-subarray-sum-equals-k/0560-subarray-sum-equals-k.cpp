class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int i=0;
        int j=0;
        int maxi=0;
        int c=0;
        while(i<nums.size())
        {
             int sum=0;
             j=i;
            while(j<nums.size()){
            sum+=nums[j];
             if(sum==k)
             {
                c++;
             }
             j++;
            }
            i++;
        }
        return c;
    }
};