class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end(),greater<int>());
        int n=piles.size()/3;;

     int ans=0;
     for(int i=1;i<2*n;i +=2){
        ans += piles[i];


     }   
     return ans;
    }
};