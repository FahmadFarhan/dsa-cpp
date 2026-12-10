int longestValidParentheses(char* s) {
    int n = strlen(s);
    int left = 0, right = 0, max_len = 0;

    // Left to right pass
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            left++;
        } else {
            right++;
        }

        if (left == right) {
            int len = 2 * right;
            if (len > max_len) max_len = len;
        } else if (right > left) {
            left = right = 0;
        }
    }

    left = right = 0;

    // Right to left pass
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == '(') {
            left++;
        } else {
            right++;
        }

        if (left == right) {
            int len = 2 * left;
            if (len > max_len) max_len = len;
        } else if (left > right) {
            left = right = 0;
        }
    }

    return max_len;
}