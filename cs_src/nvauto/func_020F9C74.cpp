#include "paintsplash.h"

static void func_020F9C74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x020F9C74, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = gabi::load<s32>(arg3 + 0xBC);
    if (temp_r6 != 0) {
        if (gabi::load<s32>(gabi::load<u32>(temp_r6 * 4 + gabi::load<s32>(arg4 + 0x4A8)) + 0xB4) == 0) {
            gabi::call<void>(0x020E873C, arg4, arg2, arg1, temp_r6);
            return;
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg2) + 0x5C), arg2, arg1);
        return;
    }
    temp_r0 = gabi::load<s32>(arg3 + 0x18);
    if (temp_r0 != 0 && gabi::load<s32>(arg3 + 0x9C) & 8) {
        gabi::call<void>(0xC0004888, arg2, arg1, temp_r0, temp_r6);
    }
}

VERIFY(0x020F9C74, func_020F9C74);
