# Strings in C++ for Competitive Programming 🚀

Strings are **one of the most important topics** in CP. They appear in:

* parsing input
* pattern matching
* hashing
* greedy problems
* DP
* suffix structures
* palindromes
* lexicographic comparisons

I’ll build this from **absolute basics to advanced CP use**.

---

# 1. What is a string?

A **string** is a sequence of characters.

Examples:

* `"abc"`
* `"hello"`
* `"12345"`
* `"a_b_c"`
* `"racecar"`

In C++, the main string type is:

```C++
string s = "hello";
```

This comes from the Standard Library.

```C++
#include <bits/stdc++.h>
using namespace std;
```

`<bits/stdc++.h>` already includes `string`.

---

# 2. Characters vs Strings

A **character** is a single symbol:

```C++
char c = 'a';
```

A **string** is many characters:

```C++
string s = "a";
```

Notice the quotes:

* `'a'` → character
* `"a"` → string

This difference is **very important**.

Example:

```C++
char c = 'x';
string s = "x";
```

---

# 3. Declaring and initializing strings

```C++
string s;
string a = "hello";
string b("world");
string c = "";
```

Multiple examples:

```C++
string name = "Sayeem";
string empty = "";
string oneChar = "z";
```

---

# 4. Input and output of strings

## 4.1 Input without spaces

```C++
string s;
cin >> s;
cout << s << '\n';
```

If input is:

```C++
hello
```

Then `s = "hello"`.

But `cin >> s` stops at space.

---

## 4.2 Input with spaces

Use `getline()`:

```C++
string s;
getline(cin, s);
cout << s << '\n';
```

Example input:

```C++
I love C++
```

Then whole line is stored.

---

## 4.3 Mixing `cin` and `getline`

This is a classic trap ⚠️

```C++
int n;
cin >> n;
string s;
getline(cin, s); // may read empty line
```

Why? Because newline after `n` remains in buffer.

Fix:

```C++
int n;
cin >> n;
cin.ignore();
string s;
getline(cin, s);
```

Safer version:

```C++
cin.ignore(numeric_limits<streamsize>::max(), '\n');
```

---

# 5. Accessing characters

You can access characters by index.

```C++
string s = "hello";
cout << s[0] << '\n'; // h
cout << s[1] << '\n'; // e
```

Indexing is **0-based**.

For `"hello"`:

* `s[0] = 'h'`
* `s[1] = 'e'`
* `s[2] = 'l'`
* `s[3] = 'l'`
* `s[4] = 'o'`

---

# 6. Size / length of string

```C++
string s = "hello";
cout << s.size() << '\n';   // 5
cout << s.length() << '\n'; // 5
```

Both mean the same.

In CP, usually:

```C++
int n = s.size();
```

---

# 7. Traversing a string

## 7.1 Using index loop

```C++
string s = "hello";
for (int i = 0; i < s.size(); i++) {
    cout << s[i] << ' ';
}
```

---

## 7.2 Range-based loop

```C++
for (char c : s) {
    cout << c << ' ';
}
```

---

## 7.3 Modify characters

```C++
string s = "hello";
s[0] = 'H';
cout << s << '\n'; // Hello
```

---

# 8. Common string operations

## 8.1 Concatenation

Join strings with `+`:

```C++
string a = "hello";
string b = "world";
string c = a + b;      // helloworld
string d = a + " " + b; // hello world
```

---

## 8.2 Append

```C++
string s = "abc";
s += "def";
cout << s << '\n'; // abcdef
```

Also:

```C++
s.push_back('x');
```

Example:

```C++
string s = "abc";
s.push_back('d'); // abcd
```

---

## 8.3 Remove last character

```C++
s.pop_back();
```

Example:

```C++
string s = "abcd";
s.pop_back(); // abc
```

---

# 9. Comparing strings

Strings can be compared directly.

```C++
string a = "abc";
string b = "abd";

if (a == b) cout << "equal\n";
if (a < b) cout << "a is smaller\n";
if (a > b) cout << "a is greater\n";
```

This is **lexicographical order**.

Like dictionary order.

Examples:

* `"abc" < "abd"`
* `"abc" < "b"`
* `"aaa" < "aaaa"`

---

# 10. Lexicographical order

Compare left to right:

* first different character decides
* shorter string is smaller if one is prefix of another

Examples:

* `"cat" < "dog"`
* `"abc" < "abcd"`
* `"az" > "ay"`

This matters a lot in CP.

---

# 11. Empty strings

```C++
string s = "";
if (s.empty()) {
    cout << "empty\n";
}
```

Equivalent to:

```C++
if (s.size() == 0)
```

---

# 12. Important built-in functions

## 12.1 `substr()`

Used to get a part of string.

```C++
string s = "abcdef";
cout << s.substr(2, 3) << '\n'; // cde
```

Meaning:

* start from index `2`
* take `3` chars

If only one argument:

```C++
cout << s.substr(2) << '\n'; // cdef
```

---

## 12.2 `find()`

Find first occurrence of substring or character.

```C++
string s = "banana";
cout << s.find("ana") << '\n'; // 1
cout << s.find('n') << '\n';   // 2
```

If not found:

```C++
if (s.find("xyz") == string::npos) {
    cout << "not found\n";
}
```

`string::npos` means not found.

---

## 12.3 `rfind()`

Find from right side.

```C++
string s = "banana";
cout << s.rfind("ana") << '\n'; // 3
```

---

## 12.4 `erase()`

```C++
string s = "abcdef";
s.erase(2, 3); // remove 3 chars from index 2
cout << s << '\n'; // abf
```

---

## 12.5 `insert()`

```C++
string s = "abef";
s.insert(2, "cd");
cout << s << '\n'; // abcdef
```

---

## 12.6 `replace()`

```C++
string s = "I like Java";
s.replace(7, 4, "C++");
cout << s << '\n'; // I like C++
```

---

## 12.7 `clear()`

```C++
s.clear();
```

Now string becomes empty.

---

# 13. Reverse a string

Use `reverse()` from STL.

```C++
string s = "hello";
reverse(s.begin(), s.end());
cout << s << '\n'; // olleh
```

Very common in CP.

---

# 14. Sort characters in a string

```C++
string s = "dcab";
sort(s.begin(), s.end());
cout << s << '\n'; // abcd
```

Useful for:

* anagrams
* normalization
* greedy

---

# 15. Count occurrences of a character

```C++
string s = "banana";
int cnt = count(s.begin(), s.end(), 'a');
cout << cnt << '\n'; // 3
```

---

# 16. Convert between uppercase and lowercase

## 16.1 Individual character

```C++
char c = 'a';
cout << char(toupper(c)) << '\n'; // A
cout << char(tolower('Z')) << '\n'; // z
```

---

## 16.2 Whole string to uppercase

```C++
string s = "hello";
for (char &c : s) c = toupper(c);
cout << s << '\n'; // HELLO
```

---

## 16.3 Whole string to lowercase

```C++
for (char &c : s) c = tolower(c);
```

Use reference `char &c`, otherwise original string won’t change.

---

# 17. Character classification functions

These are very useful:

* `isdigit(c)`
* `isalpha(c)`
* `isalnum(c)`
* `islower(c)`
* `isupper(c)`
* `isspace(c)`

Example:

```C++
char c = '7';
if (isdigit(c)) cout << "digit\n";
```

---

# 18. String to number and number to string

## 18.1 Number to string

```C++
int x = 123;
string s = to_string(x);
cout << s << '\n'; // "123"
```

---

## 18.2 String to integer

```C++
string s = "456";
int x = stoi(s);
cout << x << '\n'; // 456
```

Other versions:

* `stoll()` → long long
* `stof()` → float
* `stod()` → double

Example:

```C++
string s = "1234567890123";
long long x = stoll(s);
```

---

# 19. C-style strings vs C++ strings

C-style strings use character arrays.

```C++
char s[] = "hello";
```

C++ string:

```C++
string s = "hello";
```

For CP, **prefer `string`** unless problem specifically needs C string behavior.

Why `string` is better:

* dynamic size
* easier operations
* safer
* more readable

---

# 20. Convert string to char array

Sometimes needed.

```C++
string s = "hello";
const char* p = s.c_str();
```

This gives C-style string pointer.

---

# 21. Palindrome with strings

A palindrome reads same forward and backward.

Examples:

* `"madam"`
* `"racecar"`
* `"abba"`

## Method 1: reverse copy

```C++
string s = "racecar";
string t = s;
reverse(t.begin(), t.end());

if (s == t) cout << "Palindrome\n";
else cout << "Not palindrome\n";
```

## Method 2: two pointers

```C++
bool isPalindrome(string s) {
    int l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}
```

Two pointers is very important in CP 🔥

---

# 22. Counting frequency of characters

## 22.1 Lowercase English letters only

```C++
string s = "banana";
vector<int> freq(26, 0);

for (char c : s) {
    freq[c - 'a']++;
}
```

* `'a' - 'a' = 0`
* `'b' - 'a' = 1`

Example:

```C++
cout << freq[0] << '\n'; // count of 'a'
cout << freq[1] << '\n'; // count of 'b'
```

---

## 22.2 General ASCII

```C++
vector<int> freq(256, 0);
for (char c : s) freq[c]++;
```

---

## 22.3 Using map

```C++
map<char, int> freq;
for (char c : s) freq[c]++;
```

Useful if characters are not limited.

---

# 23. Removing leading/trailing spaces

C++ does not have a direct built-in trim like some languages.

For CP, usually manual processing is enough.

Example custom trim:

```C++
string trim(const string &s) {
    int start = 0, end = (int)s.size() - 1;

    while (start < s.size() && isspace(s[start])) start++;
    while (end >= 0 && isspace(s[end])) end--;

    if (start > end) return "";
    return s.substr(start, end - start + 1);
}
```

---

# 24. Split string into words

Use `stringstream`.

```C++
string s = "I love competitive programming";
stringstream ss(s);

string word;
while (ss >> word) {
    cout << word << '\n';
}
```

This extracts words separated by spaces.

---

# 25. Read digits from string

Example: sum digits

```C++
string s = "12345";
int sum = 0;
for (char c : s) {
    sum += c - '0';
}
cout << sum << '\n'; // 15
```

Why `c - '0'` works:

* char digits are stored in consecutive ASCII codes

---

# 26. Convert integer digits to chars

```C++
int d = 7;
char c = d + '0';
cout << c << '\n'; // '7'
```

Very common.

---

# 27. ASCII values and string tricks

Each character has an integer code.

Example:

```C++
cout << int('a') << '\n'; // 97
cout << int('A') << '\n'; // 65
cout << int('0') << '\n'; // 48
```

Useful relations:

* `'a' - 'A' = 32`
* lowercase and uppercase letters are ordered consecutively
* digits `'0'` to `'9'` are consecutive

---

# 28. Common CP patterns with strings

## 28.1 Count vowels

```C++
int countVowels(string s) {
    int cnt = 0;
    for (char c : s) {
        c = tolower(c);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            cnt++;
    }
    return cnt;
}
```

---

## 28.2 Check anagram

Two strings are anagrams if sorted forms are equal.

```C++
bool isAnagram(string a, string b) {
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    return a == b;
}
```

Better for lowercase only:

```C++
bool isAnagram(string a, string b) {
    if (a.size() != b.size()) return false;
    vector<int> freq(26, 0);
    for (char c : a) freq[c - 'a']++;
    for (char c : b) freq[c - 'a']--;
    for (int x : freq) {
        if (x != 0) return false;
    }
    return true;
}
```

---

## 28.3 Find longest word in sentence

```C++
string s = "I love competitive programming";
stringstream ss(s);
string word, ans = "";

while (ss >> word) {
    if (word.size() > ans.size()) ans = word;
}

cout << ans << '\n'; // competitive
```

---

## 28.4 Count words

```C++
int countWords(string s) {
    stringstream ss(s);
    string word;
    int cnt = 0;
    while (ss >> word) cnt++;
    return cnt;
}
```

---

# 29. Subsequence vs substring

This is **extremely important** in CP.

## Substring

Continuous part of string.

For `"abcdef"`:

* `"abc"` ✅
* `"bcd"` ✅
* `"ace"` ❌

## Subsequence

Not necessarily continuous, order preserved.

For `"abcdef"`:

* `"ace"` ✅
* `"adf"` ✅
* `"aed"` ❌

---

# 30. Check if one string is subsequence of another

```C++
bool isSubsequence(string a, string b) {
    int i = 0, j = 0;
    while (i < a.size() && j < b.size()) {
        if (a[i] == b[j]) i++;
        j++;
    }
    return i == a.size();
}
```

Here `a` is checked as subsequence of `b`.

---

# 31. Brute force over all substrings

Very common in problems.

```C++
string s = "abc";
for (int i = 0; i < s.size(); i++) {
    for (int len = 1; i + len <= s.size(); len++) {
        cout << s.substr(i, len) << '\n';
    }
}
```

Total substrings = `n * (n + 1) / 2`

---

# 32. Prefixes and suffixes

For `"abcd"`:

## Prefixes

* `"a"`
* `"ab"`
* `"abc"`
* `"abcd"`

## Suffixes

* `"d"`
* `"cd"`
* `"bcd"`
* `"abcd"`

Code:

```C++
string s = "abcd";

// prefixes
for (int len = 1; len <= s.size(); len++) {
    cout << s.substr(0, len) << '\n';
}

// suffixes
for (int i = 0; i < s.size(); i++) {
    cout << s.substr(i) << '\n';
}
```

---

# 33. Prefix frequency ideas

Suppose you need rolling info from left to right.

Example: count vowels up to each position.

```C++
string s = "banana";
vector<int> pref(s.size() + 1, 0);

for (int i = 0; i < s.size(); i++) {
    pref[i + 1] = pref[i];
    char c = tolower(s[i]);
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        pref[i + 1]++;
}
```

Now vowels in substring `[l, r]`:

```C++
int vowels = pref[r + 1] - pref[l];
```

This idea appears everywhere in CP.

---

# 34. Two pointers on strings

Useful for:

* longest substring with condition
* minimal window
* counting distinct chars
* frequency constraints

Example: longest substring with at most `k` distinct chars is a classic sliding window problem.

That belongs to advanced string technique + two pointers.

---

# 35. String as mutable array

In many problems, treat string just like array of chars.

Example:

```C++
string s = "abcde";
swap(s[1], s[3]);
cout << s << '\n'; // adcbe
```

---

# 36. Common pitfalls ⚠️

## 36.1 Out of bounds access

```C++
string s = "abc";
cout << s[3]; // invalid
```

Valid indices: `0, 1, 2`

---

## 36.2 Comparing char with string

```C++
if (s[0] == "a") // wrong
```

Correct:

```C++
if (s[0] == 'a')
```

---

## 36.3 Forgetting `cin.ignore()` before `getline`

Already discussed. Very common bug.

---

## 36.4 `size()` is unsigned

Sometimes:

```C++
for (int i = s.size() - 1; i >= 0; i--)
```

This can be dangerous if string is empty.

Safer:

```C++
for (int i = (int)s.size() - 1; i >= 0; i--)
```

---

## 36.5 `tolower()` and `toupper()`

They return characters, but write clearly:

```C++
c = tolower(c);
```

---

# 37. Time complexity of common string ops

Let `n = s.size()`.

* access `s[i]` → **O(1)**
* `size()` → **O(1)**
* compare strings → up to **O(min(n, m))**
* concatenate with `+` → depends, often **O(n + m)**
* `substr()` → usually **O(length of substring)**
* `find()` → may be **O(n * m)** in naive sense
* reverse → **O(n)**
* sort → **O(n log n)**

In CP, complexity matters a lot.

---

# 38. Useful mini problems

## Reverse string

```C++
string s;
cin >> s;
reverse(s.begin(), s.end());
cout << s << '\n';
```

---

## Count lowercase letters

```C++
string s;
cin >> s;

vector<int> freq(26, 0);
for (char c : s) {
    if ('a' <= c && c <= 'z') freq[c - 'a']++;
}
```

---

## Toggle case

```C++
string s;
cin >> s;

for (char &c : s) {
    if (islower(c)) c = toupper(c);
    else if (isupper(c)) c = tolower(c);
}

cout << s << '\n';
```

---

## Remove vowels

```C++
string s, ans = "";
cin >> s;

for (char c : s) {
    char x = tolower(c);
    if (x != 'a' && x != 'e' && x != 'i' && x != 'o' && x != 'u') {
        ans += c;
    }
}

cout << ans << '\n';
```

---

# 39. Advanced competitive programming string topics

Now the bigger weapons 🔥

You do **not** need to master all immediately, but you should know the roadmap.

## 39.1 Pattern matching

Find occurrence of one string in another.

Algorithms:

* naive matching
* **KMP**
* Z-function

---

## 39.2 Hashing

Convert string/substrings into numbers for fast comparison.

Used for:

* compare substrings in O(1)
* palindrome queries
* repeated substring checks

Topic name:

* **Polynomial rolling hash**

---

## 39.3 Trie

Tree for strings.

Used for:

* dictionary queries
* prefix search
* xor-like bitwise versions in integer problems

---

## 39.4 Prefix function / KMP

Useful for:

* searching pattern in text
* border lengths
* periodic strings

---

## 39.5 Z-function

Useful for:

* pattern matching
* prefix matches
* string compression tasks

---

## 39.6 Manacher’s algorithm

For palindromic substrings in linear time.

---

## 39.7 Suffix array / suffix automaton / suffix tree

Very advanced.  
Needed in harder problems.

---

# 40. KMP idea in one line

Suppose you want to find pattern `"abc"` in text `"xabcab"` efficiently.

Naive may retry too much.  
KMP uses previous matched prefix info to avoid rechecking.

You’ll learn this later after mastering basics.

---

# 41. Z-function idea in one line

For every index `i`, it tells how many characters from position `i` match the prefix of the whole string.

Very powerful in CP.

---

# 42. Rolling hash idea in one line

Represent a string like polynomial:

$$s[0] \cdot p^0 + s[1] \cdot p^1 + s[2] \cdot p^2 + \dots$$

Then compare substrings quickly.

This is advanced and super useful.

---

# 43. Best beginner-to-advanced order for CP strings

Here’s the correct order 📚

## Level 1: Basics

* declare strings
* input/output
* indexing
* loops
* compare strings
* size
* concatenation

## Level 2: Common operations

* reverse
* sort
* substr
* find
* erase
* insert
* case conversion
* frequency counting

## Level 3: Common problem patterns

* palindrome
* subsequence
* prefix sums on strings
* sliding window
* anagram
* parsing

## Level 4: Intermediate

* string matching basics
* prefix/suffix logic
* lexicographic greedy

## Level 5: Advanced

* KMP
* Z-function
* hashing
* trie
* Manacher
* suffix array

---

# 44. Super important CP examples

## Example 1: Check palindrome

```C++
#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {
    int l = 0, r = (int)s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

int main() {
    string s;
    cin >> s;

    if (isPalindrome(s)) cout << "YES\n";
    else cout << "NO\n";
}
```

---

## Example 2: Character frequency

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> freq(26, 0);
    for (char c : s) {
        freq[c - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char(i + 'a') << " : " << freq[i] << '\n';
        }
    }
}
```

---

## Example 3: Anagram check

```C++
#include <bits/stdc++.h>
using namespace std;

bool isAnagram(string a, string b) {
    if (a.size() != b.size()) return false;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    return a == b;
}

int main() {
    string a, b;
    cin >> a >> b;

    if (isAnagram(a, b)) cout << "YES\n";
    else cout << "NO\n";
}
```

---

## Example 4: Subsequence check

```C++
#include <bits/stdc++.h>
using namespace std;

bool isSubsequence(string a, string b) {
    int i = 0, j = 0;
    while (i < (int)a.size() && j < (int)b.size()) {
        if (a[i] == b[j]) i++;
        j++;
    }
    return i == (int)a.size();
}

int main() {
    string a, b;
    cin >> a >> b;

    if (isSubsequence(a, b)) cout << "YES\n";
    else cout << "NO\n";
}
```

---

# 45. Interview/contest style observations

When you see strings in a problem, ask:

1. **Is order important?**
2. **Is continuity required?**  
    substring vs subsequence
3. **Need frequency only?**  
    then maybe array/map enough
4. **Need matching/searching?**  
    maybe KMP / Z
5. **Need substring comparison many times?**  
    maybe hashing
6. **Need prefix dictionary-like behavior?**  
    trie
7. **Need palindrome logic?**  
    two pointers / hashing / Manacher

This thought process is very useful.

---

# 46. Competitive programming tips for strings 🎯

* If only lowercase letters are involved, think of `freq[26]`
* If checking anagram, sort or frequency array
* If palindrome, think reverse or two pointers
* If many substring queries, think prefix/hash
* If pattern search, think KMP or Z
* If lexicographically smallest/largest needed, compare carefully
* Watch input format closely, especially spaces

---

# 47. Minimal cheat sheet

```C++
string s = "hello";

s.size();              // 5
s.empty();             // false
s[0];                  // 'h'
s.substr(1, 3);        // "ell"
s.find("ll");          // 2
s.push_back('!');      // "hello!"
s.pop_back();          // "hello"
reverse(s.begin(), s.end());
sort(s.begin(), s.end());
```

Character helpers:

```C++
isdigit(c);
isalpha(c);
islower(c);
isupper(c);
tolower(c);
toupper(c);
```

Conversions:

```C++
to_string(123);   // "123"
stoi("456");      // 456
stoll("999999");  // long long
```

---

# 48. What you should practice first

Practice these in order:

1. reverse string
2. palindrome check
3. count frequency of characters
4. uppercase/lowercase conversion
5. anagram check
6. subsequence check
7. count words in sentence
8. generate all substrings
9. find first unique character
10. longest palindrome by brute force

---

# 49. Final summary

Strings in C++ for CP means learning:

* how to store and read text
* how to access and modify characters
* how to use STL functions
* how to think in terms of
    * frequency
    * substring
    * subsequence
    * palindrome
    * lexicographic order
    * pattern matching

The **core beginner mastery** is:

* `string`
* `char`
* indexing
* loops
* `size()`
* `substr()`
* `find()`
* `reverse()`
* `sort()`
* frequency arrays
* palindrome
* subsequence

Then later you move to:

* KMP
* Z-function
* hashing
* trie
* Manacher

---

# 50. Best next step from here ✅

You should now do this progression:

* **Basics practice**
* **10 easy string problems**
* **substring/subsequence/palindrome mastery**
* then **KMP and Z-function**

