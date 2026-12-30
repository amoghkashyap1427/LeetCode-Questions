class Solution {
public:
    bool isSingleDigit(int n){
        if(n>=0 && n<=9) return true;
        return false;
    }
    bool isDoubleDigit(int n){
        if(n>=10 && n<=99) return true;
        return false;
    }
    bool canAliceWin(vector<int>& nums) {
        int sumSingle=0, sumDouble=0;
        for(int i : nums){
            if(isSingleDigit(i)) sumSingle+=i;
            if(isDoubleDigit(i)) sumDouble+=i;
        }
        return sumSingle!=sumDouble;
    }
};