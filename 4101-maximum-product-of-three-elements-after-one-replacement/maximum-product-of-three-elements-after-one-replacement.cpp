class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = nums[0], max2 = nums[1];
        if (llabs(max2) > llabs(max1)) {
            swap(max1, max2);
        }
        for (size_t i = 2; i < nums.size(); ++i) {
            long long x = nums[i];
            if (llabs(x) >= llabs(max1)) {
                max2 = max1;
                max1 = x;
            } else if (llabs(x) > llabs(max2)) {
                max2 = x;
            }
        }
        if(max1*max2>=0) return max1*max2*100000;
        else return max1*max2*(-100000);
    }
};