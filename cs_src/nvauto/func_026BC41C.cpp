#include "paintsplash.h"

static void func_026BC41C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BC41C, void, arg0, arg1);
    s32 temp_r11;
    s32 temp_r12;

    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x140) + 4) & 0x400) {
        temp_r11 = gabi::load<s32>(arg0 + 0x14C);
        if (temp_r11 == 0) {
            gabi::store<s32>(arg0 + 0x14C, arg1);
            gabi::store<s32>(arg1 + 0x128, 0);
            gabi::store<s32>(arg1 + 0x12C, 0);
            if (gabi::load<s32>(arg0 + 0x144) == 0) {
                gabi::store<s32>(arg0 + 0x144, arg1);
                gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
                return;
            }
            gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
            return;
        }
        gabi::store<s32>(temp_r11 + 0x12C, arg1);
        gabi::store<s32>(arg1 + 0x128, gabi::load<s32>(arg0 + 0x14C));
        gabi::store<s32>(arg0 + 0x14C, arg1);
        gabi::store<s32>(arg1 + 0x12C, 0);
        if (gabi::load<s32>(arg0 + 0x144) == 0) {
            gabi::store<s32>(arg0 + 0x144, arg1);
            gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
            return;
        }
        gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
        return;
    }
    temp_r12 = gabi::load<s32>(arg0 + 0x144);
    if (temp_r12 == 0) {
        gabi::store<s32>(arg0 + 0x144, arg1);
        gabi::store<s32>(arg1 + 0x128, 0);
        gabi::store<s32>(arg1 + 0x12C, 0);
        if (gabi::load<s32>(arg0 + 0x14C) == 0) {
            goto block_10;
        }
    } else {
        gabi::store<s32>(temp_r12 + 0x128, arg1);
        gabi::store<s32>(arg1 + 0x12C, gabi::load<s32>(arg0 + 0x144));
        gabi::store<s32>(arg0 + 0x144, arg1);
        gabi::store<s32>(arg1 + 0x128, 0);
        if (gabi::load<s32>(arg0 + 0x14C) == 0) {
block_10:
            gabi::store<s32>(arg0 + 0x14C, arg1);
        }
    }
    gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(arg0 + 0x10) + 1);
}

VERIFY(0x026BC41C, func_026BC41C);
