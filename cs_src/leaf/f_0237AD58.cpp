#include "paintsplash.h"

static void f_0237AD58(u32 self)
{
    PAINTSPLASH_FUNC(0x0237AD58, void, self);
    if ((s32)gabi::call<u32>(0x02414A40, self + 0xC8u) != 0) {
        return;
    }
    s32 r = gabi::call<s32>(0x02413E40, 0x44u, 4u, 0x6C697665u);
    u32 arg2 = (u32)r;
    if (r != 0) {
        arg2 = gabi::call<u32>(0x023B89C0, (u32)r, self, 0x61u);
    }
    gabi::call<void>(0x0237A164, self, arg2);
    gabi::call<void>(0x02414A6C, self + 0xC8u, arg2);
    u32 tail = gabi::call<u32>(0x02414A40, self + 0xC8u);
    gabi::call<void>(0x023778A0, tail, 0x1003BAD4u);
}

VERIFY(0x0237AD58, f_0237AD58);
