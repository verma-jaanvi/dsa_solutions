class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        set<int> val;
        vector<int> hash(100, 0);
        for(int i = 0; i<bulbs.size(); ++i){
            hash[bulbs[i] - 1]++;
            val.insert(bulbs[i]);
        }
        for(int i = 0; i<val.size(); ++i){
            if(hash[*std::next(val.begin(), i) - 1]%2 != 0){
                ans.push_back(*std::next(val.begin(), i));
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};