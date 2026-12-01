class Solution {
public:
    int characterReplacement(string s, int k) {

        vector <int> arr(s.size(), 0);
        int maxLength = 0;
        for (char finalChar = 'A'; finalChar <= 'Z'; finalChar++) {
            for (int ind = 0; ind < s.size(); ind++) {
                arr[ind] = (s[ind] != finalChar);
            }

            int R = -1, totalSum = 0;
            for (int L = 0; L < s.size(); L++) {
                if (R < L) {
                    R = L;
                    totalSum = arr[L];
                }

                while (R + 1 < s.size() && totalSum + arr[R + 1] <= k) {
                    totalSum += arr[R + 1];
                    R++;
                }

                maxLength = max(maxLength, R - L + 1);
                totalSum -= arr[L];
            }
        }

        return maxLength;
    }
};
