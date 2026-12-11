class Solution {
public:
    int countAsterisks(string s) {
        int count=0;
        int bars=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='|'){
                bars++;
            }
            else if(s[i]=='*' && bars%2==0){
                count++;
            }
            
        }
        return count;

    }
};