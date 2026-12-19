class Solution {
public:
    int maxProduct(vector<int>& nums) {
int prefix=1;
int suffix=1;
int mx=INT_MIN;
for(int i=0;i<nums.size();i++){
if(prefix==0)prefix=1;
if(suffix==0)suffix=1;
prefix *=nums[i];
suffix *=nums[nums.size()-i-1];


mx=max(mx,max(prefix,suffix));
    }
    return mx;
    }
};