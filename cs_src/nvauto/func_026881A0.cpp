#include "paintsplash.h"

static void func_026881A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026881A0, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r5;
    s32 temp_r8;
    u32 temp_r11;

    if (arg4 == 0) {
        if (arg2 >= 0) {
            if (arg3 >= arg2) {
                temp_r8 = arg3 * 2;
                gabi::store<s32>((temp_r8 - arg2) * 4 + arg1, arg0);
                gabi::store<s32>((temp_r8 + 1 - arg2) * 4 + arg1, arg0);
                return;
            }
            gabi::store<s32>(arg3 * 4 + arg1, arg0);
            return;
        }
        temp_r5 = -arg2;
        if (arg3 < temp_r5) {
            temp_r0 = arg3 * 0xC;
            gabi::store<s32>(arg1 + temp_r0, arg0);
            temp_r11 = (u32)(arg1 + temp_r0);
            gabi::store<s32>(temp_r11 + 4, arg0); gabi::store<s32>(temp_r11 + 8, arg0);
            return;
        }
        temp_r10 = arg3 * 2 + temp_r5;
        gabi::store<s32>(temp_r10 * 4 + arg1, arg0);
        gabi::store<s32>((temp_r10 + 1) * 4 + arg1, arg0);
        return;
    }
    gabi::store<s32>(arg3 * 4 + arg1, arg0);
}

VERIFY(0x026881A0, func_026881A0);
