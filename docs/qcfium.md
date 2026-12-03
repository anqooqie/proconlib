---
title: QCFium's method
documentation_of: //tools/qcfium.hpp
---

```cpp
#include "tools/qcfium.hpp"
```

It enables `target("avx2")`, `optimize("O3")` and `optimize("unroll-loops")` for the code that follows.
Hereby, it often speeds up tight loops.

### Constraints
- With GCC, it must be included after the standard library headers.

### Time Complexity
- Not applicable

### Note
Only GCC honors the pragmas in this file.
Clang can include it without errors, but ignores the pragmas, so it has no effect there.

`target("avx2")` also has no effect where the compiler is already given `-march=native`, which is the case on AtCoder and Library Checker as of December 2026.
There, only the two `optimize` pragmas matter.
On a plain `-O2` build, such as the one this library is verified with, all three take effect.

Including it before the standard library headers makes the compilation fail with `inlining failed in call to 'always_inline' ...: target specific option mismatch`.
This is because GCC applies `target("avx2")` to the functions defined after the pragma, but not to the special member functions it defines implicitly, and it rejects an `always_inline` call across that gap.

GCC documents the `optimize` attribute, of which `#pragma GCC optimize` is the pragma form, as being for debugging purposes only and not suitable for production code.
Keep in mind that this file is only worth using in competitive programming, where the compile options are fixed by the judge and these pragmas are the only way to change them.

### References
- [Speeding Up for Naive Algorithm - Codeforces](https://codeforces.com/blog/entry/66279)

### License
- CC0

### Author
- anqooqie
