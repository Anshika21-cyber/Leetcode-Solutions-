class Solution {
public:
    int compress(vector<char>& chars) {
        int idx=0;
        int n =chars.size();
        for(int i=0;i<n;i++){
            char ch=chars[i];
            int count=0;
            while(i<n && chars[i]==ch){
                i++;
                count++;
            }
            i--;
            string str=to_string(count);
            if (count ==1){
                chars[idx]=ch;
                idx++;
            }
            else{
                chars[idx]=ch;
                idx++;
                for(char val:str){
                    chars[idx]=val;
                    idx++;
                }
            }

        }
        chars.resize(idx);
        return idx;
    }
};