#include "paintsplash.h"
#include "Class_10011048.h"

static s32 func_020E8840(Class_10011048* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020E8840, s32, arg0, arg1, arg2, arg3);
    u32 temp_r9;
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r12;
    u32 temp_r8;

    if (arg3 == 0 || arg1 == 0 || arg2 == 0) {
        return -5;
    }
    if ((s32)arg0->field_0x20FC.get() != 0) {
        temp_r11 = gabi::load<s32>(arg3 + 0x9C);
        if (temp_r11 & 1 && !(temp_r11 & 0x20)) {
            return -7;
        }
    }
    temp_r0 = gabi::load<s32>(arg3 + 0xBC);
    if (temp_r0 != 0) {
        temp_r8 = gabi::load<u32>(temp_r0 * 4 + (s32)arg0->mTable0x4A8.get());
        if (gabi::load<s32>(temp_r8 + 0xB4) == 0) {
            gabi::call<void>(0x020E873C, gabi::ea(arg0), arg1, arg2, temp_r0);
            return 0;
        }
        temp_r9 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x5C);
        gabi::call_ptr<void>(temp_r9, arg1, arg2, arg2, arg3, arg1, temp_r8, temp_r9);
        return 0;
    }
    temp_r12 = gabi::load<s32>(arg3 + 0x18);
    if (temp_r12 != 0 && gabi::load<s32>(arg3 + 0x9C) & 8) {
        gabi::call<void>(0xC0004888, arg1, arg2, temp_r12, arg3, arg1);
    }
    return 0;
}

VERIFY(0x020E8840, func_020E8840);
