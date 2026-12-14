class Solution {
public:
    bool isOperator(string str)
    {
        if(str=="+"|| str=="-"|| str=="*"||str=="/")
        return true;
        else
        return false;
    }
    int evalRPN(vector<string>& tokens) {
        stack<string>st;
        for(string str:tokens)
        {
            if(isOperator(str))
            {
                int num2=stoi(st.top());
                st.pop();
                int num1=stoi(st.top());
                st.pop();
                if(str=="+")
                st.push(to_string(num1+num2));
                else if(str=="-")
                st.push(to_string(num1-num2));
                else if(str=="*")
                st.push(to_string(num1*num2));
                else
                st.push(to_string(num1/num2));
            }
            else
            st.push(str);
        }
        return stoi(st.top());
    }
};