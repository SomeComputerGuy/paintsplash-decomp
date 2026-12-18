#include "paintsplash.h"

static void func_022F59B0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022F59B0, void, arg0, arg1, arg2);
    s32 temp_r10;
    s32 temp_r28;
    s32 temp_r29;
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x48);
    if ((u32)arg1 < temp_r0 && arg2 != 0 && (u32)arg2 <= temp_r0 && (u32)(arg1 + arg2) <= temp_r0) {
        temp_r29 = arg0 + 0x40;
        temp_r10 = gabi::load<s32>(gabi::load<s32>(arg0 + 0x50) * 4 + temp_r29);
        if (temp_r10 != 0) {
            temp_r28 = arg1 * 2;
            gabi::call<void>(0xC0004F70, 0x40, temp_r10 + temp_r28, arg2 * 2);
            gabi::call<void>(0xC0004EB0, gabi::load<s32>(arg0 + 0x64), arg2, 4, gabi::load<s32>(gabi::load<s32>(arg0 + 0x50) * 4 + temp_r29) + temp_r28, 0, 1);
            return;
        }
        gabi::call<void>(0xC0004EA8, gabi::load<s32>(arg0 + 0x64), arg2, 0, 1);
    }
}

VERIFY(0x022F59B0, func_022F59B0);
