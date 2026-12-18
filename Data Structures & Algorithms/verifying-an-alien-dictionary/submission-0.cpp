class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        
        int map[26];
        for(int i = 0;i<order.size();i++){
            map[order[i]-'a']=i;
        }

        auto compare = [&](string &a,string &b){
            int l = min(a.size(),b.size());
            for(int i = 0;i<l;i++){
                if(a[i]==b[i]) continue;
                return map[a[i]-'a'] < map[b[i]-'a'];
            }
            return a.size()<b.size();
        };

        return is_sorted(words.begin(),words.end(),compare);




    }
};