class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // TLE
        // int n = nums.size();
        // long long maxi = 0;
        // if(n==1)
        // {
        //     return nums[0];
        // }
        // for (int i = 0; i < n; i++) {yt
        //     long long m = 1;
        //     for (int j = i; j < n; j++) {
        //         m *= nums[j];
        //         maxi = max(maxi, m);
        //     }

        // }
        // return maxi;

        int i = 0;
        int j = 0;
        long long maxi = nums[0];
        long long m;
        int n = nums.size();
        while (i < n) {
            m = 1;
            j = i ;
            while (j < n) {
                m *= nums[j];
                maxi=max(maxi,m);
                j++;
            }
            i++;
        }
        return (int)maxi;
    }
};