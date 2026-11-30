class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n=word.size();
        int count=0;
        vector<int> lastsmall(26,-1);
        vector<int> firstcapital(26,-1);
        for(int i=0;i<n;i++){
            char ch=word[i];
            if(islower(ch)){
                lastsmall[ch-'a']=i;
            }
            else{
            if(firstcapital[ch-'A']==-1){
                firstcapital[ch-'A']=i;
            }
            }
    }
        
        for(int i=0;i<26;i++){
            if(lastsmall[i]!=-1 && firstcapital[i]!=-1 && lastsmall[i]<firstcapital[i])
            count++;
        }
        return count;
    }
};