class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> ans;
        for(int i = 0;i<operations.size();i++){
            if(operations[i] == "D"){
                ans.push(ans.top()*2);
            }
            else if(operations[i] == "C"){
                ans.pop(); 
            }
            else if(operations[i] == "+"){
                int a = ans.top();
                ans.pop();
                int b = ans.top();
                ans.push(a);
                ans.push(a+b);
            }
            else ans.push(stoi(operations[i]));
        }
        int sum = 0;
        while (!ans.empty()){
        sum += ans.top();
        ans.pop();
        }
        return sum;
        
    }
};