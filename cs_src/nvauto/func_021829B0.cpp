#include "paintsplash.h"

static void func_021829B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021829B0, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 4), 0x1001f9f4u);
        gabi::store<u32>((u32)(arg0 + 0xc), 0x1001fa3cu);
        gabi::call<void>(0x021828C0, arg0);
        gabi::call<void>(0x0274616C, arg0 + 0x2098, 10, 0x20, 0x2192e10, 0);
        gabi::call<void>(0x0262FB98, arg0 + 0x1e30, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x1d38, 2);
        if (arg0 != -0x1d24) {
            gabi::call<void>(0x021964E8, arg0 + 0x1d24);
        }
        gabi::call<void>(0x021388DC, arg0 + 0xa60, 2);
        gabi::call<void>(0x02635B58, arg0 + 0x940, 2);
        gabi::call<void>(0x02426760, arg0 + 0x668, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x570, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x478, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x380, 2);
        gabi::call<void>(0x0262FB98, arg0 + 0x288, 2);
        gabi::call<void>(0x0262FB98, arg0 + 400, 2);
        gabi::call<void>(0x0274616C, arg0 + 0x3c, 5, 0x3c, 0x2192eb8, 0);
        gabi::call<void>(0x021302B0, arg0 + 8, 0);
        gabi::call<void>(0x02130E3C, arg0, 0);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x021829B0, func_021829B0);
