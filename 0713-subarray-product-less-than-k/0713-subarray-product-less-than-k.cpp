class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        // tle
        //  int c=0;
        //  for(int i=0;i<nums.size();i++)
        //  {
        //      long long mul=1;
        //      for(int j=i;j<nums.size();j++)
        //      {
        //          mul=mul*nums[j];
        //          if(mul<k)
        //          {
        //              c++;
        //          }
        //      }
        //  }
        //  return c;

        int i = 0;
        int j = 0;
        int c = 0;
        int n = nums.size();
        long long mul = 1;
        if(k<1)
        {
            return 0;
        }
        while (i < n) {
            mul *= nums[i];
            while (mul >= k && j<= i) {
                mul =mul/nums[j];
                j++;
            }
            c += (i - j + 1);
            i++;
        }
        return c;
    }
};