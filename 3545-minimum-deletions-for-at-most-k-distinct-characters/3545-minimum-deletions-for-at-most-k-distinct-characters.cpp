class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;
        for(int i=0;i<s.size();i++){
            freq[s[i]]++;
        }
        vector<int> count;
        for(auto it: freq){
            count.push_back(it.second);
        }
        sort(count.begin(),count.end());
        int d=count.size()-k;

        if(d<=0){
            return 0;
        }
        int ans=0;
        for(int i=0;i<d;i++){
            ans+=count[i];
        }
        return  ans;
    }
};