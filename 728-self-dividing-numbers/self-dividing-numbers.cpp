class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>vec;
        for(int i=left; i<=right; i++){
            int n=i;
            int c=0;
            while(n>0){
                int d = n%10;
                n/=10;
                if(d==0){
                    c=1;
                    break;
                }
                if(i%d!=0){
                    c=1;
                    break;
                }
            }
            if(c==0){
                vec.push_back(i);
            }
        }    
        return vec; 
    }
};