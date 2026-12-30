class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> differ(n+2, 0);

        for(auto &b : bookings){
            int start = b[0];
            int end = b[1];
            int seats = b[2];

            differ[start] += seats;
            differ[end+1] -= seats;
        }

        vector<int> result;
        int cumsum = 0;
        for(int i=1; i<=n; i++){
            cumsum+=differ[i];
            result.push_back(cumsum);
        }
        return result;
    }
};
