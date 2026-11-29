class Solution {
public:
void pn(string digits, int n, int idx, string& temp, vector<string>& ans,unordered_map<char,string>& s){
    if(idx == n){
        ans.push_back(temp);
        return;
    }
    string choice = s[digits[idx]];
    for(int j = 0; j < choice.size(); j++){
        temp.push_back(choice[j]);
        pn(digits,n,idx+1,temp,ans,s);
        temp.pop_back();

    }
   
}
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        int idx = 0;
        string temp = "";
        int n = digits.size();
        unordered_map<char,string> s;
        s['2'] = "abc";
        s['3'] = "def";
        s['4'] = "ghi";
        s['5'] = "jkl";
        s['6'] = "mno";
        s['7'] = "pqrs"; 
        s['8'] = "tuv";
        s['9'] = "wxyz";

    pn(digits,n,idx,temp,ans,s);
    return ans;

    }
};