class Solution {
public:
    int res(int num1,int num2,char op){
        if(op=='+'){
            return num1+num2;
        }
        else if(op=='-'){
            return num2-num1;
        }
        else if(op=='*'){
            return num2*num1;
        }
        else if(op=='/'){
            if(num1!=0)
            return num2/num1;
        }
        return -1;

    }
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
       for (const string i : tokens) {
            if (i == "+" || i == "-" || i == "*" || i == "/") {
                int num1 = st.top(); st.pop();
                int num2 = st.top(); st.pop();
                st.push(res(num1, num2, i[0]));
            } else {
                st.push(stoi(i));
            }
        }
        return st.top();
    }
};