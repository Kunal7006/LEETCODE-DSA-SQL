class Solution {
public:
    int n;
    vector<int> t;

    int solve(vector<int>& days, vector<int>& costs, int i){

        // Base case
        if(i >= n){
            return 0;
        }

        if(t[i] != -1){
            return t[i];
        }

        // Option 1: Buy a 1-day pass
        int oneDay = costs[0] + solve(days, costs, i+1);

        // Option 2: Buy a 7-day pass
        int j = i;

        while(j < n && days[j] < days[i] + 7){
            j++;
        }

        int sevenDay = costs[1] + solve(days, costs, j);

        // Option 3: Buy a 30-day pass
        j = i;

        while(j < n && days[j] < days[i] + 30){
            j++;
        }

        int thirtyDay = costs[2] + solve(days, costs, j);

        return t[i] = min({oneDay, sevenDay, thirtyDay});
    }

    int mincostTickets(vector<int>& days, vector<int>& costs) {
        n = days.size();
        t.resize(n, -1);

        return solve(days, costs, 0);
    }
};