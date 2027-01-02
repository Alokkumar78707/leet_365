class Solution {
public:
    int secondHighest(string s) {
        vector<bool> value(9,false);
        for(int i=0;i<s.length();i++){
            int val = s[i]-'0';
            if (val>=0 && val<=9) value[val] =true;
        }
        int count=0;
        for(int i=9;i>=0;i--){
            if (value[i]==true){
                count++;
                if (count==2) return i;
            }
        }
        return -1;
        
    }
};