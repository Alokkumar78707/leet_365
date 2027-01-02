class Solution {
public:
    int secondHighest(string s) {
        int large=INT_MIN;
        int seclarge=INT_MIN;
        for(int i=0;i<s.length();i++){
            int val = s[i]-'0';
            if (val>=0 && val<=9){
                if (val>large){
                    if (val!=large) seclarge = large;
                    large=val;
                    
                }
                else if (val>seclarge){
                    if (val!=large) seclarge =val;
                }
            }
           
        }
    
        return (seclarge==large || seclarge==INT_MIN) ? -1:seclarge;
        
    }
};