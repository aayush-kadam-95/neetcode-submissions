class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size(); i++){
            freq[nums[i]]++;
        }
        vector<int> ans;
        for(int i=0; i<k; i++){
            int key=0, fre=-1;
            for(auto& [val,cnt] : freq){
                if(cnt>fre){
                    fre=cnt;
                    key=val;
                }
            }
            ans.push_back(key);
            freq.erase(key);
        }
        return ans;
    }
};
