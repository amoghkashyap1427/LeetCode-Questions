class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        vector<int>copyF(flowerbed);
        int siz = flowerbed.size();
        for(int i=0; i<siz; i++){
            if(flowerbed[i]==0 && (i==0 || flowerbed[i-1]==0) && (i==siz-1 || flowerbed[i+1]==0)){
                flowerbed[i]=1;
                n--;
            }
        }
        return n<=0;
    }
};