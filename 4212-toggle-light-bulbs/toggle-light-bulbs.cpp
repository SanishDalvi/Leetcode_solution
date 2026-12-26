class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(100,false);
        for(int i:bulbs){
            state[i-1]=!state[i-1];
        }
        vector<int> ans;
        for(int i=0;i<100;i++){
            if(state[i]){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};