class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0, ten=0;
        for(int i : bills){
            if(i==5){
                five++;
            } else if(i==10){
                if(five==0) return false;
                ten++;
                five--;
            } else if(i==20){
                if((five>=1 && ten>=1)){
                    five--;
                    ten--;
                } else if (five>=3 && ten==0){
                    five-=3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};