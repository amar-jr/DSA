class Solution {
public:
    bool isValid(string s) {
        
        int size = s.size();
        if(size & 1) return false;

        stack<char> parentheses;
        parentheses.push('#');

        for(char val : s){
            char top = parentheses.top();
            if(val == '(' || val == '[' || val == '{'){
                parentheses.push(val);
            }
            else if((top == '(' && val == ')') || (top == '[' && val == ']') || (top == '{' && val == '}')){
                parentheses.pop();
            }
            else{
                parentheses.push(val);
                break;
            } 
        }

        return parentheses.top() == '#';
    }
};