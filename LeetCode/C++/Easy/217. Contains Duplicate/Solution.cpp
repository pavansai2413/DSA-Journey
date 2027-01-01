class Solution {
public:              // TC : O(n)   SC : O(n)
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(int n : nums){
            if(s.find(n) != s.end()) return true;
            s.insert(n);
        }
        return false;
    }
};