class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> tab;
        for(int num: nums){
            if(tab[num] == 0){
                tab[num] = 1;
                continue;
            }
            if(tab[num] > 0){
                return true;
            }
        }
        return false;
    }
};