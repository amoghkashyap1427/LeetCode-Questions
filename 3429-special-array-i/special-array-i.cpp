class Solution {
public:
    int isEO(int n){
        if(n%2==0) return 1;
        return 0;
    }
    bool isArraySpecial(vector<int>& nums) {
        if(nums.size()==1) return true;
        for(int i=1; i<nums.size(); i++){
            if(isEO(nums[i-1])==isEO(nums[i])){
                return false;
            }
        }
        return true;
    }
};