class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<pair<int,int>> people(n);

        for(auto t:trust){
            people[t[0]-1].second++;
            people[t[1]-1].first++;
        }
        int i = 1;
        for(auto [in,out]:people){
            if(out==0&&in==n-1){
                return i;
            }
            i++;
        }
        return -1;
    }
};