class Solution {
public:
    string addBinary(string a, string b) {
        string result = "";
        int i = a.length() - 1;
        int j = b.length() - 1;
        int carry = 0;

        // Loop while there are digits left in either string or a remaining carry
        while (i >= 0 || j >= 0 || carry > 0) {
            int sum = carry;

            if (i >= 0) {
                sum += a[i] - '0'; // Convert char '0'/'1' to int 0/1
                i--;
            }
            if (j >= 0) {
                sum += b[j] - '0';
                j--;
            }

            // Current bit is sum % 2, new carry is sum / 2
            result.push_back((sum % 2) + '0');
            carry = sum / 2;
        }

        // Digits were added in reverse order
        reverse(result.begin(), result.end());
        return result;
    }
};
