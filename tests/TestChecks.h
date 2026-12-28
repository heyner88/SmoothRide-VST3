#pragma once
// Include first, in test executables only. Keep assertions live in Release.
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
constexpr bool assertionsEnabled() {
    bool ran = false;
    assert((ran = true));
    return ran;
}
static_assert(assertionsEnabled(), "Tests require active assertions");
