class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int ans=0;
        for(int i=0;i<words.size();i++){
           int len=words[i].size();
           if(s.substr(0,len)==words[i])
           ans++;
        }
        return ans;
        
    }
};