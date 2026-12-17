#include "paintsplash.h"

static void func_025C7B30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7B30, void, arg0, arg1);
    s32 temp_r12;

    gabi::call<void>(0xC0004650, arg0 + 0x16C);
    temp_r12 = gabi::load<s32>(arg0 + 0x294);
    gabi::store<s32>(arg1 + temp_r12, 0);
    gabi::store<s32>(arg1 + temp_r12 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x288)) == 0) {
        gabi::store<s32>(arg0 + 0x28C, arg1); gabi::store<s32>(arg0 + 0x290, arg1);
        gabi::call<void>(0xC0004658, arg0 + 0x16C);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0x290) + gabi::load<s32>(arg0 + 0x294) + 4, arg1);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x294), gabi::load<s32>(gabi::load<u32>(arg0 + 0x288)));
    gabi::store<s32>(arg0 + 0x290, arg1);
    gabi::call<void>(0xC0004658, arg0 + 0x16C);
}

VERIFY(0x025C7B30, func_025C7B30);
