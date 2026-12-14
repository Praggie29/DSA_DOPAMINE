class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        sort ( people.begin() , people.end() );
        int minBoats = 0;
        int i = 0 , j = n - 1;
        while ( i <= j ) {
            int sum = 0;
            if ( i != j ) sum = people[i] + people[j];
            else sum = people[i];
            if ( sum <= limit ) {
                minBoats ++;
                i++;
                j--;
            }
            else {
                minBoats++;
                j--;
            }
        }
        return minBoats;
    }
};