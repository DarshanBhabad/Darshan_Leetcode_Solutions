class Solution {
public:
    //as power can be larget so binaray exponention function 
    long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;
 //b=5    a*a twice 
        while(b > 0) {
            if(b % 2 == 1) { //binary \[
// 5 = 101_2
// \]
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return ans;
    }
    int countValidStrings(int n, int k) {
        //n = 5, k = 2.
//         Count the choices
// - First character: 26 choices.
// - Second character: 26 choices.
// - Third character: cannot equal the first character, so 25 choices.
// - Fourth character: cannot equal the second character, so 25 choices.
// - Fifth character: cannot equal the third character, so 25 choices.
// Therefore:
// 
// 26^2 * 25^3
// 
        // Generalize
       // 26^k * 26^n-k
        if(k >= n)
            return power(26, n);

        long long a = power(26, k);
        long long b = power(25, n-k);

        return (a * b) % mod;
    }
};