# Arrays in C++ — A to Z 🚀

Arrays are one of the first **core data structures** in C++. If you understand arrays well, many competitive programming topics become much easier.

I’ll teach this in a **CP-friendly** way:

1. what arrays are
2. how to declare and use them
3. input/output patterns
4. traversal and common operations
5. 1D and 2D arrays
6. character arrays
7. passing arrays to functions
8. important pitfalls
9. arrays vs vectors
10. competitive programming tricks

---

# 1. What is an array?

An **array** is a collection of elements of the **same type**, stored in **contiguous memory locations**.

Example:

```C++
int a[5] = {10, 20, 30, 40, 50};
```

This means:

* `a[0] = 10`
* `a[1] = 20`
* `a[2] = 30`
* `a[3] = 40`
* `a[4] = 50`

### Key idea

Array indexing starts from **0**, not 1.

So for an array of size `n`, valid indices are:

```C++
0, 1, 2, ..., n-1
```

---

# 2. Why arrays matter in competitive programming

Arrays are everywhere in CP because they are:

* fast ⚡
* simple
* memory-efficient
* used as the base for many other structures

You’ll see arrays in:

* prefix sums
* frequency counting
* sorting
* binary search
* dynamic programming
* graphs
* segment trees
* hashing

---

# 3. Declaration of arrays

## Basic syntax

```C++
data_type array_name[size];
```

Example:

```C++
int a[5];
```

This creates an integer array of size 5.

---

## Declare and initialize

```C++
int a[5] = {1, 2, 3, 4, 5};
```

---

## Partial initialization

```C++
int a[5] = {1, 2};
```

Then:

* `a[0] = 1`
* `a[1] = 2`
* remaining elements become `0`

So the array becomes:

```C++
{1, 2, 0, 0, 0}
```

---

## All zero initialization

```C++
int a[5] = {};
```

or

```C++
int a[5] = {0};
```

Both make all elements zero.

---

# 4. Accessing elements

Use square brackets `[]`.

```C++
int a[5] = {10, 20, 30, 40, 50};

cout << a[0] << '\n'; // 10
cout << a[3] << '\n'; // 40
```

Updating:

```C++
a[2] = 100;
```

Now array becomes:

```C++
{10, 20, 100, 40, 50}
```

---

# 5. Input and output of arrays

## Input

```C++
int n;
cin >> n;
int a[n]; // not standard C++, avoid for strict C++
for (int i = 0; i < n; i++) {
    cin >> a[i];
}
```

In **standard C++**, fixed-size arrays must have compile-time size. So better:

```C++
const int N = 1000;
int a[N];

int n;
cin >> n;
for (int i = 0; i < n; i++) {
    cin >> a[i];
}
```

---

## Output

```C++
for (int i = 0; i < n; i++) {
    cout << a[i] << ' ';
}
cout << '\n';
```

---

# 6. Traversing an array

Traversal means visiting each element.

```C++
for (int i = 0; i < 5; i++) {
    cout << a[i] << ' ';
}
```

This is the most common loop in CP.

---

# 7. Memory layout of arrays

Suppose:

```C++
int a[5] = {10, 20, 30, 40, 50};
```

These values are stored in contiguous memory:

```C++
a[0] a[1] a[2] a[3] a[4]
```

For `int`, each element usually takes **4 bytes**.

So if `a[0]` starts at address 1000:

* `a[1]` at 1004
* `a[2]` at 1008
* etc.

That’s why arrays support very fast access in **O(1)** time.

---

# 8. Time complexity of common array operations

| Operation | Complexity |
| --- | --- |
| Access by index | O(1) |
| Update by index | O(1) |
| Traverse all elements | O(n) |
| Search unsorted array | O(n) |
| Insert in middle | O(n) |
| Delete from middle | O(n) |

---

# 9. Finding size of a static array

```C++
int a[5] = {1, 2, 3, 4, 5};

int size = sizeof(a) / sizeof(a[0]);
cout << size << '\n'; // 5
```

### Why this works

* `sizeof(a)` = total bytes of whole array
* `sizeof(a[0])` = bytes of one element

So:

```C++
total bytes / one element bytes = number of elements
```

⚠️ This only works in the same scope where the array is declared, not after passing to a function.

---

# 10. Types of arrays in C++

## 1D array

```C++
int a[5];
```

## 2D array

```C++
int a[3][4];
```

## 3D array

```C++
int a[2][3][4];
```

In CP, 1D and 2D are most common.

---

# 11. 1D arrays

Example:

```C++
#include <iostream>
using namespace std;

int main() {
    int a[5] = {2, 4, 6, 8, 10};

    for (int i = 0; i < 5; i++) {
        cout << a[i] << ' ';
    }
    cout << '\n';

    return 0;
}
```

Output:

```C++
2 4 6 8 10
```

---

# 12. 2D arrays

A 2D array is like a table or matrix.

```C++
int a[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

It has:

* 2 rows
* 3 columns

Access:

* `a[0][0] = 1`
* `a[0][2] = 3`
* `a[1][1] = 5`

---

## Input and output of 2D array

```C++
int a[3][3];

for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        cin >> a[i][j];
    }
}
```

Printing:

```C++
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        cout << a[i][j] << ' ';
    }
    cout << '\n';
}
```

---

# 13. Row-major order

In C++, 2D arrays are stored in **row-major order**.

For:

```C++
int a[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

Memory is like:

```C++
1 2 3 4 5 6
```

All elements of row 0 come first, then row 1.

---

# 14. Character arrays

A character array stores characters.

```C++
char s[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
```

This is a C-style string.

Equivalent:

```C++
char s[] = "Hello";
```

### Why `'\0'`?

It marks the end of the string.

You can print:

```C++
cout << s << '\n';
```

---

# 15. Default values and uninitialized arrays

This is very important ⚠️

```C++
int a[5];
```

If this is a **local array inside a function**, its values are **garbage** unless initialized.

Example:

```C++
int main() {
    int a[5];
    cout << a[0] << '\n'; // garbage value
}
```

But global arrays are zero-initialized:

```C++
int a[100]; // global => all zero
```

---

# 16. Global vs local arrays

## Global array

Declared outside all functions.

```C++
#include <iostream>
using namespace std;

int a[100]; // global

int main() {
    cout << a[0] << '\n'; // 0
}
```

## Local array

Declared inside a function.

```C++
int main() {
    int a[100];
}
```

Values are not automatically zero.

---

# 17. Passing arrays to functions

Example:

```C++
#include <iostream>
using namespace std;

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
    cout << '\n';
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    printArray(a, 5);
    return 0;
}
```

---

## Important behavior

When an array is passed to a function, it **decays into a pointer** to its first element.

That means this:

```C++
void f(int a[])
```

is essentially similar to:

```C++
void f(int* a)
```

That’s why the function does not know the array size automatically. You must pass `n` separately.

---

# 18. Modifying array inside function

Changes affect the original array.

```C++
#include <iostream>
using namespace std;

void change(int a[], int n) {
    a[0] = 100;
}

int main() {
    int a[3] = {1, 2, 3};
    change(a, 3);
    cout << a[0] << '\n'; // 100
}
```

---

# 19. Common array operations

## Sum of elements

```C++
int sum = 0;
for (int i = 0; i < n; i++) {
    sum += a[i];
}
```

---

## Maximum element

```C++
int mx = a[0];
for (int i = 1; i < n; i++) {
    mx = max(mx, a[i]);
}
```

---

## Minimum element

```C++
int mn = a[0];
for (int i = 1; i < n; i++) {
    mn = min(mn, a[i]);
}
```

---

## Count occurrences

```C++
int cnt = 0;
for (int i = 0; i < n; i++) {
    if (a[i] == x) cnt++;
}
```

---

## Reverse array

```C++
for (int i = 0; i < n / 2; i++) {
    swap(a[i], a[n - 1 - i]);
}
```

---

# 20. Linear search in array

Find whether an element exists.

```C++
int x;
cin >> x;

bool found = false;
for (int i = 0; i < n; i++) {
    if (a[i] == x) {
        found = true;
        break;
    }
}
```

Time complexity: **O(n)**

---

# 21. Frequency array

Very common in CP 🔥

If values are small, you can count occurrences using another array.

Example:

```C++
int freq[101] = {0}; // for values 0 to 100

for (int i = 0; i < n; i++) {
    freq[a[i]]++;
}
```

Then:

* `freq[5]` = how many times 5 appears
* `freq[10]` = how many times 10 appears

---

## Example

Input:

```C++
5
1 3 1 2 3
```

Code:

```C++
int n;
cin >> n;
int a[100];
int freq[101] = {0};

for (int i = 0; i < n; i++) {
    cin >> a[i];
    freq[a[i]]++;
}

for (int i = 0; i <= 100; i++) {
    if (freq[i] > 0) {
        cout << i << " appears " << freq[i] << " times\n";
    }
}
```

---

# 22. Prefix sum array

One of the most important uses of arrays in CP.

Suppose:

```C++
a = {2, 4, 1, 5, 3}
```

Prefix sum array:

```C++
pref[0] = 2
pref[1] = 2 + 4 = 6
pref[2] = 7
pref[3] = 12
pref[4] = 15
```

Code:

```C++
pref[0] = a[0];
for (int i = 1; i < n; i++) {
    pref[i] = pref[i - 1] + a[i];
}
```

Range sum from `l` to `r`:

```C++
if (l == 0) sum = pref[r];
else sum = pref[r] - pref[l - 1];
```

This makes range sum query **O(1)** after preprocessing.

---

# 23. Sorting arrays

Using STL:

```C++
sort(a, a + n);
```

Example:

```C++
int a[5] = {4, 2, 5, 1, 3};
sort(a, a + 5);
```

Now array becomes:

```C++
1 2 3 4 5
```

Descending:

```C++
sort(a, a + n, greater<int>());
```

---

# 24. Binary search on sorted array

If array is sorted, search becomes faster.

Using STL:

```C++
bool ok = binary_search(a, a + n, x);
```

Find first position:

```C++
int pos = lower_bound(a, a + n, x) - a;
```

Find first greater element:

```C++
int pos = upper_bound(a, a + n, x) - a;
```

Time complexity: **O(log n)**

---

# 25. Array indexing mistakes

This is the most common beginner bug ⚠️

Wrong:

```C++
int a[5];
a[5] = 10; // invalid
```

Why wrong?  
Because valid indices are:

```C++
0, 1, 2, 3, 4
```

Accessing out of bounds gives **undefined behavior**.

---

# 26. Out-of-bounds access

Example:

```C++
int a[3] = {1, 2, 3};
cout << a[5] << '\n'; // undefined behavior
```

It may:

* print garbage
* crash
* appear to work sometimes
* cause hidden bugs

This is dangerous.

---

# 27. Static array size and memory

Example:

```C++
int a[1000000];
```

This is about:

```C++
1000000 * 4 = 4,000,000 bytes = ~4 MB
```

Large local arrays may cause **stack overflow**.

In CP, large arrays are often declared globally:

```C++
const int N = 1e6 + 5;
int a[N];
```

---

# 28. Stack vs heap idea

You don’t need very deep memory theory yet, but know this:

* local arrays usually go on the **stack**
* very large arrays on stack can crash
* global arrays are stored differently and are safer for big sizes

For CP, this is common:

```C++
const int N = 200000 + 5;
int a[N];
```

declared globally.

---

# 29. Arrays and pointers relationship

The array name often behaves like a pointer to the first element.

```C++
int a[5] = {10, 20, 30, 40, 50};

cout << a << '\n';      // address
cout << &a[0] << '\n';  // same address
```

Also:

```C++
*a       // a[0]
*(a + 1) // a[1]
*(a + 2) // a[2]
```

But for CP, use normal indexing unless pointer arithmetic is needed.

---

# 30. Range-based for loop

You can use:

```C++
for (int x : a) {
    cout << x << ' ';
}
```

Example:

```C++
int a[5] = {1, 2, 3, 4, 5};
for (int x : a) {
    cout << x << ' ';
}
```

To modify:

```C++
for (int &x : a) {
    cin >> x;
}
```

This works nicely for fixed-size arrays.

---

# 31. `std::array` vs normal arrays

C++ also has `std::array`.

```C++
#include <array>
array<int, 5> a = {1, 2, 3, 4, 5};
```

Advantages:

* knows its size
* safer
* STL-friendly

Example:

```C++
cout << a.size() << '\n';
```

But in CP, people more often use:

* normal arrays
* `vector`

---

# 32. Arrays vs vectors

## Normal array

```C++
int a[100];
```

* fixed size
* fast
* simple
* size cannot be changed

## Vector

```C++
vector<int> v;
```

* dynamic size
* can grow/shrink
* more convenient
* heavily used in modern CP

### Rule of thumb

* use normal arrays when size is fixed and performance is straightforward
* use vectors when size depends on input

---

# 33. Why vectors are often preferred in modern CP

Because this is not standard C++:

```C++
int a[n];
```

It may compile on GCC, but it is a compiler extension, not portable standard C++.

Safer modern code:

```C++
vector<int> a(n);
```

Still, you must understand arrays first because vectors internally are closely related.

---

# 34. Multidimensional arrays

## 2D

```C++
int a[3][4];
```

## 3D

```C++
int a[2][3][4];
```

Access:

```C++
a[i][j][k]
```

Useful in:

* matrices
* grids
* DP tables
* state storage

---

# 35. Initializing 2D arrays

```C++
int a[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

All zero:

```C++
int a[3][4] = {};
```

---

# 36. Passing 2D arrays to functions

For normal 2D arrays, column size must usually be known.

```C++
void print(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cout << a[i][j] << ' ';
        }
        cout << '\n';
    }
}
```

Or:

```C++
void print(int a[2][3]) { ... }
```

This is why vectors are often easier for dynamic matrices.

---

# 37. Useful examples for CP

## Example 1: Sum of array

```C++
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1000];
    for (int i = 0; i < n; i++) cin >> a[i];

    int sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];

    cout << sum << '\n';
    return 0;
}
```

---

## Example 2: Find maximum

```C++
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1000];
    for (int i = 0; i < n; i++) cin >> a[i];

    int mx = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mx) mx = a[i];
    }

    cout << mx << '\n';
    return 0;
}
```

---

## Example 3: Reverse array

```C++
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1000];
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n / 2; i++) {
        swap(a[i], a[n - 1 - i]);
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
    cout << '\n';

    return 0;
}
```

---

## Example 4: Count frequency

```C++
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[1000];
    int freq[101] = {0};

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        freq[a[i]]++;
    }

    for (int i = 0; i <= 100; i++) {
        if (freq[i] > 0) {
            cout << i << " -> " << freq[i] << '\n';
        }
    }

    return 0;
}
```

---

# 38. Common pitfalls in CP

## Pitfall 1: Using too small array size

```C++
int a[100];
```

If `n = 1000`, this is wrong.

---

## Pitfall 2: 1-based vs 0-based indexing confusion

Sometimes problems use positions starting at 1, but C++ arrays use 0.

If input says “3rd element”, in array it is:

```C++
a[2]
```

---

## Pitfall 3: Garbage values

```C++
int freq[1000];
```

Without initialization, values are garbage.

Correct:

```C++
int freq[1000] = {};
```

---

## Pitfall 4: Off-by-one error

Wrong:

```C++
for (int i = 0; i <= n; i++)
```

Correct for size `n`:

```C++
for (int i = 0; i < n; i++)
```

---

## Pitfall 5: Large local array

```C++
int a[10000000];
```

inside `main()` may crash.

---

# 39. Best practices for CP

## Fixed maximum size

```C++
const int N = 2e5 + 5;
int a[N];
```

## Fast loop

```C++
for (int i = 0; i < n; i++) cin >> a[i];
```

## Zero initialize when needed

```C++
int freq[1001] = {};
```

## Use `long long` for large sums

```C++
long long sum = 0;
```

Because if numbers are big, `int` may overflow.

---

# 40. Integer overflow with arrays

Example:

```C++
int a[100000];
```

If each value can be up to `1e9`, then sum may exceed `int`.

Use:

```C++
long long sum = 0;
for (int i = 0; i < n; i++) {
    sum += a[i];
}
```

---

# 41. Arrays of other data types

## Double array

```C++
double a[10];
```

## Character array

```C++
char s[100];
```

## Boolean array

```C++
bool vis[1000];
```

Very common in graph problems.

---

# 42. Boolean arrays in CP

Example:

```C++
bool visited[100] = {};
visited[5] = true;
```

Used for:

* marking visited nodes
* sieve
* tracking used values

---

# 43. Arrays of strings

```C++
string names[5];
```

Example:

```C++
for (int i = 0; i < 5; i++) {
    cin >> names[i];
}
```

---

# 44. `memset` with arrays

Used to quickly set values.

## Set all to 0

```C++
int a[100];
memset(a, 0, sizeof(a));
```

## Set all to -1

```C++
int a[100];
memset(a, -1, sizeof(a));
```

⚠️ Use carefully. `memset` works byte-wise.

Safe common uses:

* 0
* -1 for `int`
* false for `bool`

Not safe for arbitrary values like 1, 2, 5 on `int`.

---

# 45. Array decay summary

When passed to a function:

* full array information is lost
* only pointer remains
* must pass size manually

Example:

```C++
void f(int a[])   // same idea as int* a
```

Inside function:

```C++
sizeof(a)
```

will not give full array size.

---

# 46. Standard template for CP arrays

A useful pattern:

```C++
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
int a[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) cout << a[i] << ' ';
    cout << '\n';

    return 0;
}
```

---

# 47. When to use arrays

Use arrays when:

* size limit is known beforehand
* you need very fast indexed access
* you want low overhead
* you are doing frequency, prefix, DP, sieve, grids

---

# 48. When not to use arrays

Avoid normal arrays when:

* size is unknown at compile time
* you need insertion/deletion frequently
* you need safer modern interface

Then use:

* `vector`
* `deque`
* `list`
* `set`
* etc.

---

# 49. Tiny mental model to remember arrays

Think of an array as:

> a row of numbered boxes of equal type

Example:

```C++
int a[5];
```

means 5 boxes:

* box 0
* box 1
* box 2
* box 3
* box 4

Each box stores one `int`.

---

# 50. Most important things to remember 🎯

If you remember only these, you’re already strong on arrays:

* arrays store same-type elements
* indices start from `0`
* access by index is `O(1)`
* arrays have fixed size
* out-of-bounds access is dangerous
* initialize arrays when needed
* pass size separately to functions
* arrays are heavily used in CP
* frequency arrays and prefix sums are extremely important

---

# 51. Super important CP patterns built on arrays

These are the next things you should master after basic arrays:

## Frequency counting

```C++
freq[x]++;
```

## Prefix sum

```C++
pref[i] = pref[i - 1] + a[i];
```

## Difference array

Used for range updates.

## Sliding window

Often works on arrays.

## Two pointers

Usually applied on arrays or vectors.

## Sorting + binary search

Very common on arrays.

---

# 52. Mini quiz for you 🧠

Try these mentally:

### Q1

```C++
int a[4] = {5, 6, 7, 8};
cout << a[2];
```

Answer: `7`

### Q2

Valid indices of `int a[10]`?  
Answer:

```C++
0 to 9
```

### Q3

Complexity of `a[i]` access?  
Answer:

```C++
O(1)
```

### Q4

What is wrong here?

```C++
int a[5];
cout << a[5];
```

Answer:  
Out-of-bounds access.

---

# 53. Beginner exercise set

Practice these in order:

1. input `n`, print all elements
2. find sum of elements
3. find maximum and minimum
4. count even and odd numbers
5. reverse an array
6. check if array is sorted
7. count frequency of each value
8. build prefix sum array
9. answer range sum queries
10. sort array and search element

---

# 54. One clean complete example

```C++
#include <bits/stdc++.h>
using namespace std;

const int N = 1005;
int a[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long sum = 0;
    int mx = a[0], mn = a[0];

    for (int i = 0; i < n; i++) {
        sum += a[i];
        mx = max(mx, a[i]);
        mn = min(mn, a[i]);
    }

    cout << "Sum = " << sum << '\n';
    cout << "Max = " << mx << '\n';
    cout << "Min = " << mn << '\n';

    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
    cout << '\n';

    return 0;
}
```

---

# 55. Final summary

## Arrays are:

* fixed-size collections
* same data type
* contiguous in memory
* fast for indexed access

## You should know:

* declaration
* initialization
* traversal
* input/output
* 2D arrays
* passing to functions
* common operations
* common bugs
* frequency and prefix sums

## In competitive programming:

Arrays are one of the **most foundational topics**. Master them before moving to:

* vectors
* strings
* prefix sums
* binary search
* two pointers
* sorting

---

# 56. What I want you to do next 💥

Write code for these 3 problems on your own:

### Problem 1

Input `n` and an array. Print the sum of all elements.

### Problem 2

Input `n` and an array. Print the maximum element.

### Problem 3

Input `n` and an array. Reverse it and print it.

