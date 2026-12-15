class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int n = arr.size();
        unordered_map <int,int> mpp;
        for ( int i = 0 ; i < n ; i ++ ) {
            mpp[arr[i]]++;
        }
        priority_queue<pair<int,int>>pq;
        for ( auto &it : mpp ) {
            pq.push({it.second,it.first});
        }
        int minSize = 0;
        int half = n/2;
        while ( !pq.empty() && half > 0 ) {
                minSize++;
                half -= pq.top().first;
                pq.pop();
        }
        return minSize;
    }
};  