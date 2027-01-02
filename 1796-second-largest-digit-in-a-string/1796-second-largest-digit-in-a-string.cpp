
class Solution {
public:
    int secondHighest(string s) {

        set<char> temp;

        for (char x : s) {
            if (x >= '0' && x <= '9') {
                temp.insert(x);
            }
        }

        if (temp.size() < 2) {
            return -1;
        }

        auto it = temp.rbegin();
        ++it;

        return *it - '0';
    }
};
