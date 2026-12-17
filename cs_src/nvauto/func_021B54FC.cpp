#include "paintsplash.h"

static void func_021B54FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B54FC, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 0x3B1) != 0 && gabi::load<s32>(arg0 + 0x4B0) != 0) {
        gabi::call<void>(0x021ACB20, arg0);
        temp_ret = gabi::call<s32>(0x0216B718, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(arg0 + 0x4B0)); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(arg0 + 0x3450, temp_r3); gabi::store<u32>(arg0 + 0x3454, temp_r4);
    }
}

VERIFY(0x021B54FC, func_021B54FC);
