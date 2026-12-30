class Solution {
public:
    bool isValid(string s) {
        stack<char> S;
        for (auto &i: s){
            if(i== '(' || i== '[' || i== '{'){
                S.push(i);
            }
            else {
                if(S.empty())return false;
                char f = S.top();
                if((f=='[' && i==']') || (f=='{' && i=='}') || (f=='(' && i==')')){
                    S.pop();
                }
                else return false;
            }
        }
        return S.empty();
    }
};
