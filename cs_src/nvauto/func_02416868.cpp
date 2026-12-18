#include "paintsplash.h"

static void func_02416868(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02416868, void, arg0);
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 0x20);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x234) + 0xC), temp_r3, 3);
        gabi::store<u32>(arg0 + 0x20, 0u);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x024188F0, temp_r3_2, 3);
        gabi::store<s32>(arg0 + 0x1C, 0);
    }
    temp_r3_3 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x0242341C, temp_r3_3, 3);
        gabi::store<s32>(arg0 + 0x18, 0);
    }
    temp_r3_4 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r3_4 != 0) {
        gabi::call<void>(0x02417BF8, temp_r3_4, 3);
        gabi::store<s32>(arg0 + 0x14, 0);
    }
    gabi::call<void>(0x024167F0, arg0);
    gabi::call<void>(0x025DDE0C, 0, 8);
    gabi::store<s8>(arg0 + 0x10, (s8)0);
}

VERIFY(0x02416868, func_02416868);
