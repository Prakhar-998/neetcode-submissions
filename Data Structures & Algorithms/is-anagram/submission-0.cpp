class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> store;
        unordered_map<char,int> store2;
        if(s.length()!=t.length()) return false;
        for (char c : s){
            store[c]++;
        }
        for(char c : t){
            store2[c]++;
        }
        if(store==store2) return true;
        return false;
    }
};
