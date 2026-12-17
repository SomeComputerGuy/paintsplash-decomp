#include "paintsplash.h"

static void func_023DA304(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DA304, void, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;
    s32 sp8;

    sp8 = arg1; gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(arg0 + 0xC) + 1);
    if (gabi::load<u32>(arg0 + 0x10) < (u32)arg1) {
        gabi::store<u32>(arg0 + 0x10, (u32)sp8);
        temp_r3 = (u32)gabi::call<s32>(0x023DA2E4, arg0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3, sp8);
        return;
    }
    temp_r3_2 = (u32)gabi::call<s32>(0x023DA2E4, arg0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x1C) + 0x14), temp_r3_2, sp8);
}

VERIFY(0x023DA304, func_023DA304);
