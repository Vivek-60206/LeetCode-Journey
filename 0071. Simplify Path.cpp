class Solution {
public:
    string simplifyPath(string path) {
        vector<string> st;
        stringstream ss(path);
        string token;

        while (getline(ss, token, '/')) {
            if (token.empty() || token == ".") {
                continue;
            }
            if (token == "..") {
                if (!st.empty()) {
                    st.pop_back();
                }
            } else {
                st.push_back(token);
            }
        }

        if (st.empty()) {
            return "/";
        }

        string result;
        for (const string& dir : st) {
            result += "/" + dir;
        }
        return result;
    }
};
