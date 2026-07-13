
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        bool* list = new bool[nums.size()]{};
        if(nums.size() == 0){
            ans.push_back(nums);
            return ans;
        }
        long long c = 0;
        while(true){
            //extracting the array for the given config
            vector<int> a;
            for(int i = 0; i < nums.size(); i++){
                if(*(list+i) == true){
                    a.push_back(nums[i]);                    
                }
            }
            c++;
            ans.push_back(a);
            if(c == pow(2, nums.size())) break;

            //changing the bit list
            int i = 0;
            while(list[i] == 1 && i < nums.size()) list[i++] =0;
            if(list[i] == 0) list[i] = 1;


    }   
    delete[] list;
    return ans;
    }
};