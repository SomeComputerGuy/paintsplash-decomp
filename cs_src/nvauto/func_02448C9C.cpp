#include "paintsplash.h"

static void func_02448C9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02448C9C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)arg0, 0x10048964u);
        gabi::call<void>(0x0262F958, arg0 + 0x10);
        if (arg0 != -0x10c) {
            gabi::call<void>(0x024500CC, arg0 + 0x10c);
        }
        gabi::call<void>(0x0262FB98, arg0 + 0x10, 2);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02448C9C, func_02448C9C);
