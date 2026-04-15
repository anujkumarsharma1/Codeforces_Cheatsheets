#include <bits/stdc++.h>
using namespace std;

int main() {

    // ===== 1. Create / Input =====
    string s = "hello";
    cin >> s;                 // one word
    getline(cin, s);          // full line

    // ===== 2. Size / Empty =====
    s.size();
    s.length();
    s.empty();

    // ===== 3. Access =====
    s[0];
    s.at(0);
    s.front();
    s.back();

    // ===== 4. Add =====
    s += "!";
    s.push_back('a');
    s.append("abc");

    // ===== 5. Remove =====
    s.pop_back();
    s.erase(2, 3);            // from index 2 remove 3 chars
    s.clear();

    // ===== 6. Substring =====
    string x = "hello_world";
    x.substr(0, 5);           // hello

    // ===== 7. Find =====
    x.find("world");
    x.rfind("o");
    x.find_first_of("aeiou");
    x.find_last_of("aeiou");
    x.find_first_not_of(" ");
    x.find_last_not_of(" ");

    // ===== 8. Replace / Insert =====
    string y = "abcdef";
    y.insert(2, "XX");
    y.replace(1, 3, "ZZ");
    y.erase(2, 2);

    // ===== 9. Compare =====
    string a = "abc", b = "abd";
    if (a == b) {}
    if (a < b) {}             // lexicographical

    // ===== 10. Reverse =====
    reverse(s.begin(), s.end());

    // ===== 11. Sort =====
    sort(s.begin(), s.end());

    // ===== 12. Count =====
    count(s.begin(), s.end(), 'a');

    // ===== 13. Lower / Upper =====
    for(char &c : s) c = tolower((unsigned char)c);
    for(char &c : s) c = toupper((unsigned char)c);

    // ===== 14. Palindrome =====
    string p = "level";
    bool isPal = (p == string(p.rbegin(), p.rend()));

    // ===== 15. Frequency =====
    vector<int> freq(26,0);
    for(char c : s) freq[c-'a']++;

    // ===== 16. Unique Consecutive =====
    string d = "aaabbbcca";
    d.erase(unique(d.begin(), d.end()), d.end());

    // ===== 17. Split =====
    string line = "one two three";
    stringstream ss(line);
    string word;
    while(ss >> word) cout << word << "\n";

    // ===== 18. Number <-> String =====
    int num = stoi("123");
    long long big = stoll("99999");
    double val = stod("3.14");
    string str = to_string(2026);

    // ===== 19. Next Permutation =====
    string q = "abc";
    next_permutation(q.begin(), q.end());

    // ===== 20. Prefix Sum Hash Style =====
    vector<int> pref(s.size()+1,0);
    for(int i=0;i<s.size();i++)
        pref[i+1] = pref[i] + (s[i]=='a');

    return 0;
}