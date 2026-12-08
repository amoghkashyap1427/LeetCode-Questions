class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int sum=0;
        for(int i=0; i<s.size(); i++){
            char ch=s[i];
            int index = t.find(ch);
            sum+=abs(i-index);
        }
        return sum;
    }
};