class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>ans(101,0);
        for(int ch:bulbs){
            ans[ch]++;
        }
        vector<int>res;
        for(int i=1;i<=100;i++){
            if(ans[i]%2==1){
                res.push_back(i);
            }
        }
        return res;
    }
};