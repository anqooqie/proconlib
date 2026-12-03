#ifndef TOOLS_QCFIUM_HPP
#define TOOLS_QCFIUM_HPP

// _Pragma, not #pragma: #pragma GCC target makes GCC emit extra macro definitions
// while preprocessing, which breaks the bundlers of oj-bundle and competitive-verifier.
_Pragma("GCC target(\"avx2\")")
_Pragma("GCC optimize(\"O3\")")
_Pragma("GCC optimize(\"unroll-loops\")")

#endif
