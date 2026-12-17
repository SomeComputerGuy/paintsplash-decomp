#include "paintsplash.h"

static void func_02415170(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02415170, void, arg0);
    s32 temp_r3;
    u32 temp_r12;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0xC0004628, arg0 + 4);
    gabi::store<s32>(arg0 + 0x1C, temp_r3);
    if (temp_r3 == 0) {
        temp_r12 = gabi::load<u32>(arg0 + 4);
        if (temp_r12 > gabi::load<u32>(arg0 + 0x20)) {
            gabi::store<u32>(arg0 + 0x20, temp_r12);
        }
    }
    temp_r3_2 = gabi::call<u32>(0xC0004630);
    if (temp_r3_2 > gabi::load<u32>(arg0 + 0x24)) {
        gabi::store<u32>(arg0 + 0x24, temp_r3_2);
    }
}

VERIFY(0x02415170, func_02415170);
