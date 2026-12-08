class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<long long> num;
        for (auto& i : tokens) {
            if (i == "+" || i == "*" || i == "-" || i == "/") {
                long long b = num.top(); num.pop();
                long long a = num.top(); num.pop();
                if (i == "+") num.push(a + b);
                else if (i == "*") num.push(a * b);
                else if (i == "-") num.push(a - b);
                else num.push(a / b);
            }
            else num.push(stoll(i));
        }
        return num.top();
    }
};