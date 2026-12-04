class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=INT_MAX;

        for(int i=0;i<s.size();i++){
            if(s[i] == s[s.size() - i - 1]){
                ans=min(ans,i);
                return ans;
            }

        }
        return -1;

    }
};