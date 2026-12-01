class Solution {
public:
    void sortColors(vector<int>& nums) {
        int red=0;
        int white=0;
        int blue=0;
        for(int num : nums){
            if(num==0) red++;
            else if(num==1) white++;
            else blue++;
        }
        int k=0;
        while(k<red){
            nums[k]=0;
            k++;
        }
        while(k<red+white){
            nums[k]=1;
            k++;
        }
        while(k<red+white+blue){
            nums[k]=2;
            k++;
        }
    }
};