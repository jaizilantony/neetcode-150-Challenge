class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {


        if (accumulate(gas.begin(), gas.end(), 0) < accumulate(cost.begin(), cost.end(), 0)) {

                        return -1;
            }

        vector<int> diff;
        for(int i = 0;i<gas.size();++i){
            diff.push_back(gas[i] - cost[i]);
        }

        // for(int i : diff)
        // {
        //     cout<<i<<" ";
        // }
        int total = 0;
        int pos = 0;
        for(int i = 0;i<diff.size();i++)
        {
            total += diff[i];

            if(total<0)
            {
                pos = i+1;
                total = 0;
            }
        }
        return pos;
    }
};
