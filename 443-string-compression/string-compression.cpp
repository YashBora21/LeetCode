class Solution {
public:
    int compress(vector<char>& chars) {
        int read=0;
        int write =0;
        int n=chars.size();
       while(read<n){
        char current= chars[read];
        int count=0;
        while(read<n && current==chars[read]){
                read++;
                count++;
        }
        chars[write++]=current;
        if(count>1){
            for(auto i:to_string(count)){
                chars[write++]=i;
            }
        }

       }
       return write;
    }
};