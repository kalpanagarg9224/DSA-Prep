class Solution {
public:

vector<int> SumCalc(vector<int>& nums, int n){
    for(int i=0;i<n;i++){
        int sum=0;
        while(nums[i]>0){
            sum += nums[i]%10;
            nums[i] /= 10;
        }
        nums[i] = sum;
    }
    return nums;
}
    long long countPairs(vector<int>& nums, int d) {
        long long ans=0;
        int n= nums.size();
        SumCalc(nums, n);
        vector<int> cnt(83, 0);
        for (int i = d; i < n; i++) {
            cnt[nums[i - d]]++;
            ans += cnt[nums[i]];
        }
        // for(int i=0; i<n; i++){
        //     for(int j=i+d; j<n; j++){
        //         if(nums[i] == nums[j]) count++;
        //     }
        // }
        return ans;
    }
};