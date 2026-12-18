class Solution {
public:
    int majorityElement(vector<int>& nums) {
     vector<int>first;
          vector<int>sec;
        int fi=nums[0];
          for(int i=0;i<nums.size();i++){
if(nums[i]==fi){
    first.push_back(nums[i]);
}
else{
    sec.push_back(nums[i]);
}
          }
          int total=nums.size()/2;
          if(total<first.size()){
            return fi;
          }
          for(int i=0;i<sec.size();i++){
            int cnt=0;
            for(int j=0;j<sec.size();j++){
                if(sec[i]==sec[j]){
                    cnt++;
                }
            }
            if(cnt>total){
                return sec[i];
            }
          }
          return -1;

       }
};