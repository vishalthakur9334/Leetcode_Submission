class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int max_len=0;
        for(int a:st){
            if(!st.count(a-1)){
                int len=1;
                int curr=a;


                while(st.count(curr+1)){
                    len++;
                    curr++;
                }
                max_len=max(len,max_len);
            }
           
        }
        return max_len;
    }
};