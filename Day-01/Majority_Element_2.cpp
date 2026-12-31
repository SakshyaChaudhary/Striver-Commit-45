class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int el1=INT_MIN;
        int el2=INT_MIN;
        int cn1=0;
        int cn2=0;
        for(int i=0;i<nums.size();i++){
            if(cn1==0 && nums[i]!=el2){
                cn1++;
                el1=nums[i];
            }
            else if(cn2==0 && nums[i]!=el1){
                cn2++;
                el2=nums[i];
            }
            else if(nums[i]==el1){
                cn1++;
            }
            else if(nums[i]==el2){
                cn2++;
            }
            else{
                cn1--;
                cn2--;
            }
        }
        vector<int> ans;
        cn1=0;
        cn2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==el1){
                cn1++;
            }
            if(nums[i]==el2){
                cn2++;
            }
        }
        int mini=(nums.size()/3)+1;
        if(cn1>=mini){
            ans.push_back(el1);
        }
        if(cn2>=mini){
            ans.push_back(el2);
        }
        return ans;        
    }
};
