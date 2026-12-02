class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> tab;
        for(string str:strs){
            string key = str;
            sort(key.begin(), key.end());

            tab[key].push_back(str);
        }

        for(auto[str, vec] : tab){
            ans.push_back(vec);
        }

        return ans;
    }
};
