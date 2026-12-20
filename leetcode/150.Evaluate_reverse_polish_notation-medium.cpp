class Solution {
public:
    int calculate(int first,int second,string op){
        if(op=="+") return first+second;
        else if(op=="-") return first-second;
        else if(op=="*") return first*second;
        else return first/second;
    }
    int evalRPN(vector<string>& tokens) {
        int len=tokens.size();
        stack<int> st;
        for(int i=0;i<len;i++){
            if(tokens[i]=="+" || tokens[i]=="-"  ||tokens[i]=="*" || tokens[i]=="/" ){
                int val2=st.top();
                st.pop();
                int val1=st.top();
                st.pop();
                int res=calculate(val1,val2,tokens[i]);
                st.push(res);
            }
            else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
    }
};
