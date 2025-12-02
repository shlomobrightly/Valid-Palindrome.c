/*
A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string s, return true if it is a palindrome, or false otherwise.
*/


bool isPalindrome(char* s) {
    char new_string[strlen(s) + 1];
    int i = 0, j = 0;
    while (s[i] != '\0') {
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9')) {
            new_string[j] = s[i];
            j++;
        }
        else if (s[i] >= 'A' && s[i] <= 'Z') {
            new_string[j] = 'a' + (s[i] - 'A');
            j++;
        }
        i++;
    }
    new_string[j] = '\0';
    int l = 0, r = strlen(new_string) - 1;
    while (l < r) {
        if (new_string[l] != new_string[r]) {
            return false;
        }
        l++;
        r--;
    }
    return true;
}