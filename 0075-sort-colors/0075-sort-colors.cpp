class Solution {
public:
    void sortColors(vector<int>& nums) {
         vector<int>v=nums;
        int red = 0, white = 1, blue = 2;

        int j=0;
    
        for(int i=0;i<v.size();i++){
            if(v[i]==red){
                nums[j]=red;
                j++;
            }
        }
            for(int i=0;i<v.size();i++){
            if(v[i]==white){
                nums[j]=white;
                j++;
            }
            }
            for(int i=0;i<v.size();i++){
            if(v[i]==blue){
                nums[j]=blue;
                j++;
            }
        }
            }
        };