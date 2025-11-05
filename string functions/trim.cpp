string trim(string s) {
    int start = 0;
    while (start < s.length() && s[start] == ' ') start++;

    int end = s.length() - 1;
    while (end >= 0 && s[end] == ' ') end--;

    if (start > end) return "";

    return s.substr(start, end - start + 1);
}