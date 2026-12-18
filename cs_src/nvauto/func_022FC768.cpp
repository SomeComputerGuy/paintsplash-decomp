#include "paintsplash.h"

static void func_022FC768(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FC768, void, arg0);
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_9;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    u32 temp_r0;
    u32 temp_r29;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r4;

    gabi::store<s32>(arg0 + 0x8988, 0);
    temp_r3 = gabi::load<s32>(arg0 + 0x74); temp_r29 = (u32)(arg0 + 0x8954);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02377884, temp_r3);
        gabi::store<s32>(arg0 + 0x74, 0);
    }
    temp_r3_2 = gabi::load<u32>(temp_r29 + 4);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x250) + 0xC), temp_r3_2, 3);
        gabi::store<u32>(temp_r29 + 4, 0u);
    }
    temp_r4 = gabi::load<u32>(arg0 + 0x48);
    if (temp_r4 != 0u) {
        temp_r0 = gabi::load<u32>(arg0 + 0x4C);
        if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                gabi::call<void>(0x02230094, gabi::load<s32>(0x100B5F28u), (s32)temp_r4);
            }
            gabi::store<u32>(arg0 + 0x48, 0u);
        }
    }
    temp_r3_3 = gabi::load<s32>(arg0 + 0x44);
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x02305400, temp_r3_3);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 0x6C);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4_2);
        gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x6C));
        gabi::store<s32>(arg0 + 0x6C, 0);
    }
    temp_r4_3 = gabi::load<s32>(arg0 + 0x68);
    if (temp_r4_3 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4_3);
        gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x68));
        gabi::store<s32>(arg0 + 0x68, 0);
    }
    temp_r4_4 = gabi::load<s32>(arg0 + 0x64);
    if (temp_r4_4 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4_4);
        gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x64));
        gabi::store<s32>(arg0 + 0x64, 0);
    }
    temp_r4_5 = gabi::load<s32>(arg0 + 0x60);
    if (temp_r4_5 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4_5);
        gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x60));
        gabi::store<s32>(arg0 + 0x60, 0);
    }
    temp_r3_4 = gabi::load<u32>(arg0 + 0x58);
    if (temp_r3_4 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x250) + 0xC), temp_r3_4, 3);
        gabi::store<u32>(arg0 + 0x58, 0u);
    }
    temp_r3_5 = gabi::load<s32>(arg0 + 0x5C);
    if (temp_r3_5 != 0) {
        gabi::call<void>(0x022F3130, temp_r3_5);
    }
    temp_r3_6 = gabi::load<u32>(arg0 + 0x8954);
    if (temp_r3_6 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x250) + 0xC), temp_r3_6, 3);
        gabi::store<u32>(arg0 + 0x8954, 0u);
    }
    temp_r3_7 = gabi::load<u32>(arg0 + 0x54);
    if (temp_r3_7 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 0x250) + 0xC), temp_r3_7, 3);
        gabi::store<u32>(arg0 + 0x54, 0u);
    }
    temp_r3_8 = gabi::load<u32>(arg0 + 0x50);
    if (temp_r3_8 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 0x250) + 0xC), temp_r3_8, 3);
        gabi::store<u32>(arg0 + 0x50, 0u);
    }
    temp_r3_9 = gabi::load<s32>(arg0 + 0x40);
    if (temp_r3_9 != 0) {
        gabi::call<void>(0x02305400, temp_r3_9);
    }
}

VERIFY(0x022FC768, func_022FC768);
