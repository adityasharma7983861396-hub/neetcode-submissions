class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int left = 0;
        int right = 0;
        int count = 0;
        unordered_map<int, int> mp;

        while(right < n){
            mp[fruits[right]]++;

            if(mp.size() <= 2){
                count  = max(count, right-left+1);
            }
            else{
                mp[fruits[left]]--;
                if(mp[fruits[left]] == 0){
                    mp.erase(fruits[left]);
                }
                left++;
            }
            right++;
        }
        return count;
        
    }
};