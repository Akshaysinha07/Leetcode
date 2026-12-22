class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int ans = 0;
        for(char c : s){
            freq[c - 'a']++;
        }
        vector<int> v;
        for(int i = 0; i< 26; i++){
            if(freq[i]>0){
                v.push_back(freq[i]);
            }
        }
        if(v.size()<=k) return 0;
        sort(v.begin(), v.end());
        int remove = v.size() - k;
        for(int i= 0; i < remove; i++){
            ans += v[i];
        }
        return ans;
    }
};