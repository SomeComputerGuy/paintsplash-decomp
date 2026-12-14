#include "paintsplash.h"

struct Pair020FA12C {
    u8 _opaque;
};

static Pair020FA12C* callSwapped020F9D88_020FA12C(Pair020FA12C* first, Pair020FA12C* second)
{
    PAINTSPLASH_FUNC(0x020FA12C, Pair020FA12C*, first, second);
    return gabi::call<Pair020FA12C*>(0x020F9D88, second, first);
}

VERIFY(0x020FA12C, callSwapped020F9D88_020FA12C);
