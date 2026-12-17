#include "paintsplash.h"

static void func_025BD86C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025BD86C, void, arg0);
    u32 temp_r3;

    gabi::store<s8>(arg0 + 0x290, (s8)0);
    if ((s32)gabi::load<u8>(arg0 + 0x292) != 0) {
        temp_r3 = gabi::load<u32>(0x100B5EE0u);
        if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3) & 0x80000000u) {
            gabi::store<s8>(arg0 + 0x290, (s8)1);
        }
    }
    if ((s32)gabi::load<u8>(arg0 + 0x291) != 0) {
        gabi::store<s8>(arg0 + 0x290, (s8)1);
    }
}

VERIFY(0x025BD86C, func_025BD86C);
