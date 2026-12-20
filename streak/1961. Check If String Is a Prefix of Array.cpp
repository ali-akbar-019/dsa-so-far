class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int m = words.size();
        int idx = 0;
        for(int i = 0 ; i < m ; i++){
            string word = words[i];
            for(int j = 0 ; j < word.length(); j++){
                if(s[idx] == word[j]){
                    idx++;
                }
                if(idx >= n && j !=  word.length()-1){
                    return false;
                }
                if(word[j] != s[idx]){
                    return false;
                }
            }
        }
        return true;
    }
};


----
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string_view rest = s;
        for (auto& word : words) {
            if (!rest.starts_with(word))
                return false;
            rest.remove_prefix(word.size());
            if (rest.empty())
                return true;
        }

        return false;
    }
};