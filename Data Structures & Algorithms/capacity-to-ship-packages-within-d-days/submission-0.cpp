class Solution {
public:
    bool check(vector<int>& weights,int days,int mid){
        int n=weights.size();
        int sum=0;
        int d=1;
        for(int i=0;i<n;i++){
            sum+=weights[i];
            if(sum>mid){
                sum=weights[i];
                d++;
            }
        }
        if(d<=days) return true;
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int left=*max_element(weights.begin(),weights.end());
        int right=accumulate(weights.begin(),weights.end(),0);
        while(left<=right){
            int mid=left+(right-left)/2;
            if(check(weights,days,mid)){
                right=mid-1;
            } else {
                left=mid+1;
            }
        }
        return left;
    }
};