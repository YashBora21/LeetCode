class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string>seen,repeated;
        string repeat="";
        if(s.size()<10) return {};
        for(int i=0;i<10;i++){
            repeat+=s[i];
        }
        seen.insert(repeat);
        for(int i=10;i<s.size();i++){
            repeat.erase(repeat.begin());
            repeat.push_back(s[i]);
            if(seen.count(repeat)){
                repeated.insert(repeat);
            }
            else{
                seen.insert(repeat);
            }
        }
        vector<string>ans(repeated.begin(),repeated.end());
        return ans;

    }
};