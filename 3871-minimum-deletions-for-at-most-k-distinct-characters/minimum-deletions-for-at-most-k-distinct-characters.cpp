class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int>mp;
        for(char ch : s){
            mp[ch]++;
        }
        if (mp.size() <= k) {
            return 0;
        }
        vector<int>freq;
        for(auto it : mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end());

        int toDel = freq.size()-k;
        int del = 0;
        for(int i=0; i<toDel; i++){
            del+=freq[i];
        }
        return del;
    }
};