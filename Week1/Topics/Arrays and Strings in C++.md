# Arrays and Strings in C++ for Competitive Programming 🚀

This is one of the **most important topics** in CP.  
If you get strong at **arrays + strings**, you unlock a huge portion of beginner and intermediate problems.

I’ll teach this in an **A to Z roadmap**:

1. **What arrays and strings are**
2. **How to use them in C++**
3. **Important operations**
4. **Common patterns in CP**
5. **Time complexity**
6. **Classic tricks**
7. **Frequent mistakes**
8. **Interview/contest-style examples**
9. **Practice roadmap**

---

# 1. Arrays: the foundation

An **array** stores multiple values of the same type in contiguous memory.

Example:

```C++
int a[5] = {10, 20, 30, 40, 50};
```

Indexes:

```C++
a[0] = 10
a[1] = 20
a[2] = 30
a[3] = 40
a[4] = 50
```

So arrays are **0-indexed**.

---

## Why arrays matter in CP

Arrays are used everywhere:

* input storage
* prefix sums
* frequency counting
* sorting
* searching
* sliding window
* two pointers
* dynamic programming
* graphs (adjacency-like representations sometimes)

---

# 2. Declaring arrays in C++

## Static array

```C++
int a[100];
```

This creates an array of size 100.

## Initialized array

```C++
int a[5] = {1, 2, 3, 4, 5};
```

## Partial initialization

```C++
int a[5] = {1, 2}; 
```

Remaining values become 0:

```C++
{1, 2, 0, 0, 0}
```

---

# 3. Taking input in arrays

```C++
int n;
cin >> n;
int a[n]; // not standard C++ in strict mode
for (int i = 0; i < n; i++) {
    cin >> a[i];
}
```

⚠️ In competitive programming, `int a[n]` may work in GCC, but **standard C++ prefers vector**.

Better:

```C++
int n;
cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++) cin >> a[i];
```

For CP, **vector is usually safer than raw array**.

---

# 4. Raw arrays vs vector

## Raw array

```C++
int a[100];
```

### Pros

* fast
* simple
* fixed size

### Cons

* size fixed
* fewer utilities
* harder to pass around safely

## Vector

```C++
vector<int> a(n);
```

### Pros

* dynamic size
* STL support
* safer and more flexible

### Cons

* tiny overhead vs raw array

In CP, use:

* **raw arrays** when size is fixed and performance is tight
* **vector** for most cases

---

# 5. Accessing and modifying elements

```C++
vector<int> a = {5, 2, 8};

cout << a[0] << "\n"; // 5
a[1] = 10;
cout << a[1] << "\n"; // 10
```

---

# 6. Traversing arrays

## Using for loop

```C++
for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
}
```

## Range-based loop

```C++
for (int x : a) {
    cout << x << " ";
}
```

If you want to modify:

```C++
for (int &x : a) {
    cin >> x;
}
```

---

# 7. 2D arrays

Very common in grids.

## Raw 2D array

```C++
int a[3][4];
```

## Vector 2D

```C++
vector<vector<int>> a(3, vector<int>(4));
```

Input:

```C++
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
        cin >> a[i][j];
    }
}
```

Used in:

* matrix problems
* grid BFS/DFS
* DP tables

---

# 8. Strings in C++

In C++, there are two main string styles:

* **C-style strings** → `char arr[]`
* **C++ string class** → `string`

In CP, use **`string`** almost always.

```C++
string s = "hello";
```

Access characters:

```C++
cout << s[0] << "\n"; // h
cout << s[1] << "\n"; // e
```

---

# 9. Input with strings

## Single word

```C++
string s;
cin >> s;
```

Stops at space.

## Full line

```C++
string s;
getline(cin, s);
```

If using after `cin`, clear newline first:

```C++
cin.ignore();
getline(cin, s);
```

---

# 10. Common string operations

```C++
string s = "hello";
```

## Length

```C++
cout << s.size() << "\n";
cout << s.length() << "\n";
```

## Append

```C++
s += " world";
```

## Concatenate

```C++
string a = "abc";
string b = "def";
string c = a + b; // "abcdef"
```

## Access / modify char

```C++
s[0] = 'H';
```

## Substring

```C++
string s = "abcdef";
cout << s.substr(2, 3); // "cde"
```

Meaning: start at index 2, take length 3.

---

# 11. Arrays of characters vs string

```C++
char s[] = "hello";
```

vs

```C++
string s = "hello";
```

### Why `string` is better

* easy length
* easy concatenation
* easy comparison
* safe utilities

Use `char[]` only when specifically needed.

---

# 12. Important STL functions for arrays/vectors

Suppose:

```C++
vector<int> a = {4, 2, 7, 1, 9};
```

Include:

```C++
#include <algorithm>
```

## Sort

```C++
sort(a.begin(), a.end());
```

Descending:

```C++
sort(a.begin(), a.end(), greater<int>());
```

## Reverse

```C++
reverse(a.begin(), a.end());
```

## Minimum / maximum

```C++
int mn = *min_element(a.begin(), a.end());
int mx = *max_element(a.begin(), a.end());
```

## Sum

```C++
#include <numeric>
int sum = accumulate(a.begin(), a.end(), 0);
```

---

# 13. Important STL functions for strings

```C++
string s = "banana";
```

## Sort characters

```C++
sort(s.begin(), s.end()); // "aaabnn"
```

## Reverse

```C++
reverse(s.begin(), s.end());
```

## Count character

```C++
int cnt = count(s.begin(), s.end(), 'a');
```

## Find substring

```C++
if (s.find("ana") != string::npos) {
    cout << "Found\n";
}
```

---

# 14. Comparing strings

```C++
string a = "abc";
string b = "abd";

if (a == b) cout << "Equal\n";
if (a < b) cout << "a is lexicographically smaller\n";
```

Lexicographic order means dictionary-like order.

Examples:

* `"abc" < "abd"`
* `"abc" < "bcd"`
* `"ab" < "aba"`

---

# 15. Character basics

Characters matter a lot in string problems.

```C++
char c = 'a';
```

## Convert lowercase to uppercase

```C++
c = c - 'a' + 'A';
```

## Convert uppercase to lowercase

```C++
c = c - 'A' + 'a';
```

## Get alphabet index

```C++
int x = c - 'a'; // 'a' -> 0, 'b' -> 1
```

## Digit to integer

```C++
char d = '7';
int num = d - '0'; // 7
```

---

# 16. Useful character functions

Include:

```C++
#include <cctype>
```

Functions:

```C++
isdigit(c)
isalpha(c)
islower(c)
isupper(c)
tolower(c)
toupper(c)
```

Example:

```C++
char c = 'A';
cout << (char)tolower(c); // a
```

---

# 17. Time complexity basics

For arrays and strings, this is extremely important ⚡

## Array access

```C++
a[i]
```

Time: **O(1)**

## Traverse all elements

Time: **O(n)**

## Sort

Time: **O(n log n)**

## Reverse

Time: **O(n)**

## Find min/max

Time: **O(n)**

## String length (`s.size()`)

Time: **O(1)**

## Substring

Usually **O(k)** where `k` is substring length.

---

# 18. Passing arrays and strings to functions

## Pass vector by reference

```C++
void solve(vector<int>& a) {
    a[0] = 100;
}
```

If you don’t want modification:

```C++
void print(const vector<int>& a) {
    for (int x : a) cout << x << " ";
}
```

## Pass string by reference

```C++
void process(string& s) {
    s[0] = 'X';
}
```

Read-only:

```C++
void show(const string& s) {
    cout << s << "\n";
}
```

Using `&` avoids copying.

---

# 19. Common CP patterns with arrays

Now the important part 🎯

---

## Pattern 1: Frequency array

Used to count occurrences.

Example: count numbers from 1 to 100.

```C++
vector<int> freq(101, 0);

for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    freq[x]++;
}
```

Now `freq[x]` tells how many times `x` appeared.

For lowercase letters:

```C++
vector<int> freq(26, 0);
for (char c : s) {
    freq[c - 'a']++;
}
```

---

## Pattern 2: Prefix sums

Very important.

Given array:

```C++
a = [2, 4, 1, 3, 5]
```

Prefix sum:

```C++
pref[i] = sum of first i elements
```

Common implementation:

```C++
vector<int> pref(n + 1, 0);
for (int i = 0; i < n; i++) {
    pref[i + 1] = pref[i] + a[i];
}
```

Range sum from `l` to `r`:

```C++
sum = pref[r + 1] - pref[l];
```

This makes range sum query **O(1)** after preprocessing.

---

## Pattern 3: Counting prefix frequency in strings

Example: count number of `'a'` from `l` to `r`.

```C++
string s;
cin >> s;
int n = s.size();

vector<int> pref(n + 1, 0);
for (int i = 0; i < n; i++) {
    pref[i + 1] = pref[i] + (s[i] == 'a');
}
```

Now:

```C++
int cnt = pref[r + 1] - pref[l];
```

---

## Pattern 4: Two pointers

Used with arrays and strings a lot.

Example: count subarrays with sum <= k, or longest substring with conditions.

Basic idea:

* maintain window `[l, r]`
* move `r` forward
* shrink `l` when needed

Template:

```C++
int l = 0;
for (int r = 0; r < n; r++) {
    // include a[r]

    while (/* invalid condition */) {
        // remove a[l]
        l++;
    }

    // now window [l..r] is valid
}
```

---

## Pattern 5: Sliding window

Special case of two pointers for contiguous segments.

Example: max sum of subarray of size `k`.

```C++
int sum = 0;
for (int i = 0; i < k; i++) sum += a[i];

int ans = sum;
for (int i = k; i < n; i++) {
    sum += a[i];
    sum -= a[i - k];
    ans = max(ans, sum);
}
```

Time: **O(n)**

---

## Pattern 6: Sorting + scanning

Many array problems become easy after sorting.

Example: find duplicates.

```C++
sort(a.begin(), a.end());
for (int i = 1; i < n; i++) {
    if (a[i] == a[i - 1]) {
        cout << "Duplicate found\n";
    }
}
```

Example: smallest difference between any two elements:

```C++
sort(a.begin(), a.end());
int ans = INT_MAX;
for (int i = 1; i < n; i++) {
    ans = min(ans, a[i] - a[i - 1]);
}
```

---

## Pattern 7: Binary search on sorted arrays

```C++
sort(a.begin(), a.end());

if (binary_search(a.begin(), a.end(), x)) {
    cout << "Found\n";
}
```

Or get iterator:

```C++
auto it = lower_bound(a.begin(), a.end(), x);
```

* `lower_bound` = first position where value >= x
* `upper_bound` = first position where value > x

---

# 20. Common CP patterns with strings

---

## Pattern 1: Frequency of letters

```C++
vector<int> freq(26, 0);
for (char c : s) freq[c - 'a']++;
```

Used in:

* anagram checking
* counting unique chars
* palindromic rearrangement

---

## Pattern 2: Palindrome check

A string is palindrome if it reads same forward and backward.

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

---

## Pattern 3: Reverse string

```C++
string t = s;
reverse(t.begin(), t.end());
if (t == s) cout << "Palindrome\n";
```

---

## Pattern 4: Subsequence checking

Check if `a` is subsequence of `b`.

```C++
bool isSubsequence(string a, string b) {
    int i = 0, j = 0;
    while (i < (int)a.size() && j < (int)b.size()) {
        if (a[i] == b[j]) i++;
        j++;
    }
    return i == (int)a.size();
}
```

---

## Pattern 5: Counting distinct characters

```C++
set<char> st(s.begin(), s.end());
cout << st.size() << "\n";
```

Or faster for lowercase:

```C++
vector<int> freq(26, 0);
int distinct = 0;
for (char c : s) {
    if (freq[c - 'a'] == 0) distinct++;
    freq[c - 'a']++;
}
```

---

## Pattern 6: Longest substring with condition

Example: longest substring with all unique chars.

Use sliding window + frequency.

```C++
int longestUnique(string s) {
    vector<int> freq(256, 0);
    int l = 0, ans = 0;

    for (int r = 0; r < (int)s.size(); r++) {
        freq[s[r]]++;

        while (freq[s[r]] > 1) {
            freq[s[l]]--;
            l++;
        }

        ans = max(ans, r - l + 1);
    }

    return ans;
}
```

---

# 21. Anagram problems

Two strings are anagrams if they have same letters with same counts.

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

# 22. String building efficiently

This matters sometimes.

```C++
string ans;
for (char c : s) {
    if (c != 'a') ans += c;
}
```

Usually okay for CP constraints.

For huge repeated appends, `string` is still usually fine.

---

# 23. Erasing and inserting in strings

```C++
string s = "abcdef";
s.erase(2, 2);  // remove 2 chars from index 2 => "abef"
s.insert(2, "XY"); // "abXYef"
```

But note:

* erase/insert in middle can be costly: **O(n)**

---

# 24. Important mistakes beginners make

## Mistake 1: Out of bounds

```C++
int a[5];
cout << a[5]; // WRONG
```

Valid indices are `0..4`.

---

## Mistake 2: Forgetting 0-indexing

If input says positions are 1-indexed, convert carefully.

```C++
int pos;
cin >> pos;
pos--; // if needed
```

---

## Mistake 3: Using `=` instead of `==`

```C++
if (a[i] = 5) // WRONG
```

Should be:

```C++
if (a[i] == 5)
```

---

## Mistake 4: Comparing chars and ints incorrectly

```C++
if (c == 1) // WRONG for digit char
```

Use:

```C++
if (c == '1')
```

---

## Mistake 5: `cin >> s` vs `getline`

```C++
string s;
cin >> s;
```

This reads only one word.

For full sentence, use:

```C++
getline(cin, s);
```

---

## Mistake 6: Assuming string characters are numbers

```C++
char c = '7';
cout << c + 1; // not 8
```

Need:

```C++
int x = c - '0';
cout << x + 1; // 8
```

---

# 25. Useful contest templates

## Read array

```C++
vector<int> readArray(int n) {
    vector<int> a(n);
    for (int &x : a) cin >> x;
    return a;
}
```

## Print array

```C++
void printArray(const vector<int>& a) {
    for (int x : a) cout << x << " ";
    cout << "\n";
}
```

## Frequency of lowercase letters

```C++
vector<int> getFreq(const string& s) {
    vector<int> freq(26, 0);
    for (char c : s) freq[c - 'a']++;
    return freq;
}
```

---

# 26. Classic problems you should recognize

For arrays:

* find max / min
* second largest
* sum of array
* count even/odd
* reverse array
* sort array
* prefix sum
* subarray sum
* max subarray
* two sum
* duplicates
* frequency count

For strings:

* palindrome
* anagram
* reverse string
* frequency of chars
* substring search
* subsequence
* count vowels/consonants
* longest unique substring
* lexicographically smallest/largest
* string compression

---

# 27. Example problems and solutions

---

## Example 1: Find largest element in array

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int &x : a) cin >> x;

    int mx = a[0];
    for (int i = 1; i < n; i++) {
        mx = max(mx, a[i]);
    }

    cout << mx << "\n";
}
```

Time: **O(n)**

---

## Example 2: Reverse an array

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    reverse(a.begin(), a.end());

    for (int x : a) cout << x << " ";
    cout << "\n";
}
```

---

## Example 3: Check palindrome string

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    string t = s;
    reverse(t.begin(), t.end());

    if (s == t) cout << "YES\n";
    else cout << "NO\n";
}
```

---

## Example 4: Count frequency of lowercase letters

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
            cout << char('a' + i) << " " << freq[i] << "\n";
        }
    }
}
```

---

## Example 5: Prefix sum query

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + a[i];
    }

    while (q--) {
        int l, r;
        cin >> l >> r; // assume 0-indexed
        cout << pref[r + 1] - pref[l] << "\n";
    }
}
```

---

## Example 6: Check anagram

```C++
#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    if (a.size() != b.size()) {
        cout << "NO\n";
        return 0;
    }

    vector<int> freq(26, 0);
    for (char c : a) freq[c - 'a']++;
    for (char c : b) freq[c - 'a']--;

    for (int x : freq) {
        if (x != 0) {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";
}
```

---

# 28. Arrays vs strings: the relationship

A string is basically like an array of characters.

So many array techniques also work for strings:

* prefix sums
* two pointers
* sliding window
* frequency counting
* sorting
* binary search sometimes
* scanning left to right

That is why these two topics are usually taught together.

---

# 29. Important advanced ideas you’ll later meet

Once your basics are strong, these grow naturally from arrays/strings:

## Arrays

* difference array
* coordinate compression
* Fenwick tree / segment tree
* sparse table
* Kadane’s algorithm
* Mo’s algorithm

## Strings

* hashing
* KMP
* Z-function
* prefix function
* suffix array
* trie
* rolling hash

For now, you do **not** need all of these immediately. First master basics + patterns.

---

# 30. What you must memorize for CP ✅

These should become automatic:

## Arrays

* input/output
* indexing
* loop traversal
* sorting
* reversing
* min/max
* prefix sums
* frequency array
* sliding window
* two pointers

## Strings

* input methods
* `size()`
* indexing
* substring
* reverse
* sort
* frequency count
* palindrome
* subsequence
* anagram
* char conversions

---

# 31. Best mental model

When you see an **array/string problem**, ask:

## Step 1: What is being asked?

* count?
* search?
* rearrange?
* compare?
* longest/shortest?
* contiguous segment?
* frequency?

## Step 2: Which pattern fits?

* simple loop
* frequency array
* sorting
* prefix sum
* sliding window
* two pointers
* binary search

## Step 3: What complexity is allowed?

* `n <= 1e3` → O(n²) may work
* `n <= 1e5` → aim for O(n log n) or O(n)
* `n <= 1e6` → usually O(n)

This thinking is huge in CP 🔥

---

# 32. Super-important STL summary sheet

## For vectors

```C++
vector<int> a(n);
a.push_back(x);
a.pop_back();
a.size();
sort(a.begin(), a.end());
reverse(a.begin(), a.end());
min_element(a.begin(), a.end());
max_element(a.begin(), a.end());
accumulate(a.begin(), a.end(), 0);
```

## For strings

```C++
string s;
s.size();
s.substr(pos, len);
s += c;
s += "abc";
reverse(s.begin(), s.end());
sort(s.begin(), s.end());
s.find("abc");
```

---

# 33. Contest-ready code snippets

## Check palindrome

```C++
bool isPalindrome(const string& s) {
    int l = 0, r = (int)s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}
```

## Prefix sums

```C++
vector<long long> buildPrefix(const vector<int>& a) {
    int n = a.size();
    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + a[i];
    }
    return pref;
}
```

## Frequency lowercase

```C++
vector<int> freqLower(const string& s) {
    vector<int> freq(26, 0);
    for (char c : s) freq[c - 'a']++;
    return freq;
}
```

## Reverse array manually

```C++
for (int l = 0, r = n - 1; l < r; l++, r--) {
    swap(a[l], a[r]);
}
```

---

# 34. Practice progression for you

Here’s the right order:

## Beginner

* input/output of arrays and strings
* max/min
* sum
* reverse
* count frequencies
* palindrome
* sort array/string

## Easy-medium

* prefix sums
* two pointers
* sliding window
* anagram
* subsequence
* range queries

## Medium

* longest unique substring
* max subarray variants
* frequency maps
* string transformations
* custom sorting logic

---

# 35. Final summary

## Arrays

An array/vector stores many same-type values.  
You must know:

* declaration
* indexing
* traversal
* update
* sorting
* searching
* prefix sums
* frequency
* sliding window
* two pointers

## Strings

A string is a sequence of characters.  
You must know:

* input
* indexing
* length
* substring
* compare
* reverse
* sort
* frequency
* palindrome
* subsequence
* character tricks

## In competitive programming

The real skill is not just syntax.  
The real skill is recognizing:

* **frequency problem**
* **prefix sum problem**
* **sorting problem**
* **two pointers problem**
* **sliding window problem**

That is the heart of arrays and strings in CP ⚔️

---

# 36. What I want you to do next

Memorize these 5 patterns first:

1. **Frequency array**
2. **Prefix sum**
3. **Sorting + scanning**
4. **Two pointers**
5. **Sliding window**

Once these are strong, arrays and strings become much easier.

---

# 37. Mini cheat sheet

```C++
vector<int> a(n);
for (int &x : a) cin >> x;

string s;
cin >> s;

sort(a.begin(), a.end());
reverse(a.begin(), a.end());

sort(s.begin(), s.end());
reverse(s.begin(), s.end());

vector<int> freq(26, 0);
for (char c : s) freq[c - 'a']++;

vector<long long> pref(n + 1, 0);
for (int i = 0; i < n; i++) pref[i + 1] = pref[i] + a[i];
```

---

