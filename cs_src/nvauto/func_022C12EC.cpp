#include "paintsplash.h"

static void func_022C12EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C12EC, void, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;

    if (arg1 != 0) {
        if (gabi::call<s32>(0x022C4344, arg0) == 0) {
            temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
            gabi::store<s32>(temp_r3 + 0x18, (s32)(gabi::load<s32>(temp_r3 + 0x18) & 0xFFFDFFFFu));
        }
    } else {
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
        gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x20000);
    }
}

VERIFY(0x022C12EC, func_022C12EC);
