class Solution {
public:
    int calculate(string s) {

        stack<long long> num;

        int n = s.size();
        long long ans = 0;
        int sign = 1;

        for(int i = 0; i < n; i++) {

            if(isdigit(s[i])) {
                long long val = 0;

                while(i < n && isdigit(s[i])) {
                    val = val * 10 + (s[i] - '0');
                    i++;
                }

                ans += sign * val;
                i--;
            }

            else if(s[i] == '+') {
                sign = 1;
            }

            else if(s[i] == '-') {
                sign = -1;
            }

            else if(s[i] == '(') {
                num.push(ans);
                num.push(sign);

                ans = 0;
                sign = 1;
            }

            else if(s[i] == ')') {
                int prevSign = num.top();
                num.pop();

                long long prevAns = num.top();
                num.pop();

                ans = prevAns + prevSign * ans;
            }
        }

        return ans;
    }
};