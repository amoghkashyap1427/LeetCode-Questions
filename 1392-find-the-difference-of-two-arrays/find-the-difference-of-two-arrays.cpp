class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;
        unordered_set<int> set1;
        unordered_set<int> set2;
        vector<int> ans0;
        vector<int> ans1;
        for (int i = 0; i < nums1.size(); i++) {
            set1.insert(nums1[i]);
        }
        for (int i = 0; i < nums2.size(); i++) {
            set2.insert(nums2[i]);
        }
        for (const auto& item : set2) {
            if (!set1.count(item)) {
                ans0.push_back(item);
            }
        }
        for (const auto& item : set1) {
            if (!set2.count(item)) {
                ans1.push_back(item);
            }
        }
        return {ans1, ans0};
    }
};