#include "paintsplash.h"

static void func_02448948(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02448948, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)arg0, 0x1004893cu);
        gabi::call<void>(0x0262F958, arg0 + 8);
        if (arg0 != -0x10c) {
            gabi::call<void>(0x0244BD80, arg0 + 0x10c);
        }
        gabi::call<void>(0x0262FB98, arg0 + 8, 2);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02448948, func_02448948);
