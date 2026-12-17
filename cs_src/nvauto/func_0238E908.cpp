#include "paintsplash.h"

static void func_0238E908(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238E908, void, arg0, arg1);
    u32 temp_r12;
    u32 temp_r3;

    temp_r12 = gabi::load<u32>(arg0 + 0x6C);
    gabi::store<s16>(arg0 + 0x92, (s16)0);
    gabi::store<s16>(arg0 + 0x90, (s16)0);
    gabi::store<s16>(arg0 + 0x94, (s16)0);
    if (gabi::load<s32>(temp_r12 + 0x50) != 0 && gabi::call<s32>(0x02414A40, (s32)(temp_r12 + 0x48)) == 0) {
        gabi::call<s32>(0x02380B1C, (s32)gabi::load<u32>(arg0 + 0x6C), arg1);
        temp_r3 = gabi::load<u32>(arg0 + 0x6C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x54) + 0x14), temp_r3);
        gabi::call<s32>(0x02380B1C, (s32)gabi::load<u32>(arg0 + 0x6C), 0);
        gabi::call<s32>(0x0269E144, arg0 + 0x30, (s32)(gabi::load<u32>(arg0 + 0x6C) + 0x14));
        gabi::call<s32>(0x0269E20C, arg0 + 0x30, (s32)gabi::load<u8>(arg0 + 0x86));
    }
    gabi::call<s32>(0x0269E32C, arg0 + 0x30, gabi::load<s32>(arg0 + 0x64), arg1, (s32)gabi::load<u8>(arg0 + 0x86));
}

VERIFY(0x0238E908, func_0238E908);
