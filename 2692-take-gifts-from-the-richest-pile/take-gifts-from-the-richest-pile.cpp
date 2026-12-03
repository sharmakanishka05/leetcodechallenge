class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
       priority_queue<int>pq(gifts.begin(),gifts.end());
       long long sum=0;
       for(int i=0;i<gifts.size();i++){
        sum +=gifts[i];
       }
       long long mysum=0;
       while(k--){
        int maxEl=pq.top();
        pq.pop();
        int rem=sqrt(maxEl);
        mysum += maxEl-rem;
        pq.push(rem);

       }
       return sum-mysum;

    }
};