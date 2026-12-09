class Solution {
public:
    string removeStars(string s) {
        vector<char> ans;
        int n = s.size();
        ans.reserve(n);
        for(int i = 0;i<n;i++){
            if(s[i] == '*' && !ans.empty()){
                ans.pop_back();
            }
            else ans.push_back(s[i]);
        }
        string k = "";
        k.reserve(ans.size());
        int b = 0;
        for(auto& m : ans){
            k.push_back(m);
            b++;
        }
        return k;
    }
};