class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
    vector<int>arr;
    for(int i=0;i<nums.size();i++){
        arr.push_back(nums[i]);
    }
    sort(begin(arr),end(arr)); 
    int i=0;
    int j=1;
    while(i<arr.size() && j<arr.size()){
        swap(arr[i],arr[j]);
        i+=2;
        j+=2;
    }  
    return arr; 
    }
};