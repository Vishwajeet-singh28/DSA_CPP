class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        for(int it:nums){
            int freq=0;
            for(int ele:nums){
                if(ele==it){
                    freq++;
                }
            }
            if(freq>(n/2)){
                return it;
            }
        }
        return -1;
    }
};
