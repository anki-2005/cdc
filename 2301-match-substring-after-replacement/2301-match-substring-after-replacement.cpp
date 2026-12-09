class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>>rep;
         int mapsize = mappings.size();
         for(int i=0; i< mapsize ;i++){
            rep[mappings[i][1]].push_back(mappings[i][0]);
        }
        int ssize = s.size();
        int subsize = sub.size();
        int idx1 = 0;
        int idx2 = 0;
        int start = 0;
        while(idx1 < ssize){
            if(idx2 == subsize) return true;
            if(s[idx1] == sub[idx2]){
                idx2++;
            }
            else if(s[idx1] != sub[idx2]){
                bool find = false;
                for(auto it: rep[s[idx1]]){
                    if(it == sub[idx2]) {
                        find = true;
                        break ;
                    }
                }
                if(find == true) idx2++;
                else {
                    idx2 = 0;
                    idx1 = start;
                    start++;
                }
            }
            idx1++;
        }
        if(idx2 == subsize) return true;
        return false;
    }
};