#include "paintsplash.h"

static void func_026B4A48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B4A48, void, arg0, arg1);
    s32 temp_r10;
    s32 temp_r8;
    u32 temp_r12;

    temp_r10 = arg0 + 0x39C; temp_r8 = gabi::load<s32>(arg1 + 0x5810) * 4;
    gabi::store<s32>(arg1 + 0x5814, 0);
    temp_r12 = gabi::load<u32>(arg1 + 0x5844);
    if (gabi::load<u32>(temp_r10 + temp_r8) == (u32)arg1) {
        gabi::store<s32>(temp_r10 + temp_r8, (s32)temp_r12);
        if (temp_r12 != 0u) {
            gabi::store<u32>(temp_r12 + 0x5840, 0u);
            return;
        }
        return;
    }
    if (temp_r12 != 0u) {
        gabi::store<u32>(temp_r12 + 0x5840, gabi::load<u32>(arg1 + 0x5840));
    }
    gabi::store<u32>(gabi::load<u32>(arg1 + 0x5840) + 0x5844, gabi::load<u32>(arg1 + 0x5844));
}

VERIFY(0x026B4A48, func_026B4A48);
