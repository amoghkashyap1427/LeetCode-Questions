class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones =0;
        int n = s.size();
        for(char ch : s){
            if(ch=='1') ones++;
        }
        int zeros=n-ones;
        string st = "";
        if(ones==1){
            while(n!=1){
                st+='0';
                n--;
            }
            return st+'1';
        }
        while(ones!=1){
            st+='1';
            ones--;
        }
        while(zeros){
            st+='0';
            zeros--;
        }
        return st+'1';
    }
};