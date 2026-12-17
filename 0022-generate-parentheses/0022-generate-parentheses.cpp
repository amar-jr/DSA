class Solution {
public:
    void generate(vector<string>& ans,string& temp, int open, int close){
        if(open < 0 || close < 0) return;
        if(open == 0 && close ==0){
            ans.push_back(temp);
            return;
        }

        if(open <= close){
            temp += '(';
            generate(ans, temp, open-1, close);
            temp.pop_back();
            temp += ')';
            generate(ans, temp, open, close-1);
            temp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp;
        generate(ans,temp,n,n);
        return ans;
    }
};