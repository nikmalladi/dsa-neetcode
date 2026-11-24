class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> hmap;
        int s_size = s.size();
        int t_size = t.size();
        for(int i=0; i<s_size; i++){
            hmap[s[i]] += 1;
        }
        for(int i=0; i<t_size; i++){
            hmap[t[i]] -= 1;
        }
        for(const auto& [k, v]: hmap){
            if(v!=0){
                return false;
            }
        }
        return true;
    }
};
