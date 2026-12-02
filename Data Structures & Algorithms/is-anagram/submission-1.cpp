class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.length() != t.length())
            return false;
        
        //pass 1
        unordered_map<char, int> tab;
        for(char ch: s){
            tab[ch]++;
        }

        //pass 2
        unordered_map<char, int> tab2;
        for(char ch: t){
            if(tab.find(ch) == NULL){
                return false;
            }
            tab2[ch]++;
            if(tab2[ch] > tab[ch]){
                return false;
            }
        }

        return true;
    }
};
