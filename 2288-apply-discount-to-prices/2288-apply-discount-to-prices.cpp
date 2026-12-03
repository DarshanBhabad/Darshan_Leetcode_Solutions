
class Solution {
public:
    string discountPrices(string sentence, int discount) {
        int n = sentence.size();
        string ans = "";

        for(int i = 0; i < n; i++) {

            if(sentence[i] == ' ') {
                ans += sentence[i];
                continue;
            }

            string p = "";

            // Extract complete word
            while(i < n && sentence[i] != ' ') {
                p += sentence[i];
                i++;
            }

            // Check whether it is a valid price
            bool valid = (p.size() > 1 && p[0] == '$');

            for(int j = 1; j < p.size(); j++) {
                if(p[j] < '0' || p[j] > '9') {
                    valid = false;
                    break;
                }
            }

            if(valid) {
                double b = stod(p.substr(1));
                b = b * (100 - discount) / 100.0;

                stringstream ss;
                ss << fixed << setprecision(2) << b;

                ans += "$" + ss.str();
            }
            else {
                ans += p;
            }

            // Restore the space consumed by the loop
            if(i < n) {
                ans += ' ';
            }
        }

        return ans;
    }
};
