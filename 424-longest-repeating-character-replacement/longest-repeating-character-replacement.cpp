class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int>mp;
        int i=0;
        int j=0;
        int res=0;
        int maxfreq=0;
        while(j<s.size()){
            mp[s[j]]++;
            maxfreq=max(maxfreq,mp[s[j]]);

            
            while((j-i+1)-maxfreq>k){
                mp[s[i]]--;
                i++;
            }
            res=max(res,(j-i+1));
            j++;
        }
        return res;
    }
};