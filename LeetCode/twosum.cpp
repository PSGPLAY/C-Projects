#include<iostream>
#include<unordered_map>
#include<vector>

using namespace std;

class twosum
{
public:
   vector<int>twoSum(vector<int>& nums, int target){
      unordered_map<int, int> mp;

      for(int i = 0; i< nums.size();i++){
         int complement = target - nums[i];

         if(mp.find(complement)!=mp.end()){
            return{mp[complement],i};
         }
         mp[nums[i]] = i;
      }
      return {};
   }
};

int main(){
   twosum sol;
    vector<int> nums = {2, 77, 87, 15};
    int target = 9;
    
    vector<int> result = sol.twoSum(nums, target);
    
    if (!result.empty())
        cout << "Indices: " << result[0] << ", " << result[1] << endl;
    else
        cout << "No pair found" << endl;

    return 0;
}
