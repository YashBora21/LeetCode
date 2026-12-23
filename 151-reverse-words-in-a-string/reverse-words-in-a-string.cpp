class Solution {
public:
    string reverseWords(string s) {

            reverse(s.begin(),s.end());
            int idx=0;
            for(int i=0;i<s.size();i++){
                if(s[i]!=' '){
                    if(idx!=0)s[idx++]=' ';

                }
                int start=idx;
                while(i<s.size() && s[i]!=' '){
                    s[idx++]=s[i++];
                }

                reverse(s.begin()+start,s.begin()+idx);
                
                
            }
            s.resize(idx);
            return s;

        
    }
};