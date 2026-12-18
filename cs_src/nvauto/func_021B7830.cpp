#include "paintsplash.h"

static void func_021B7830(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B7830, void, arg0, arg1);
    f32 temp_f0;
    s32 temp_r10;
    s32 temp_r12;

    if (arg1 & 0x20) {
        gabi::store<s32>(arg0 + 0x8C, gabi::load<s32>(arg0 + 0x2BA0));
        gabi::store<s32>(arg0 + 0x88, gabi::load<s32>(arg0 + 0x2B9C));
        gabi::store<s32>(arg0 + 0x84, gabi::load<s32>(arg0 + 0x2B98));
    }
    temp_f0 = gabi::load<f32>(0x10020E18u);
    if (arg1 & 0x10) {
        temp_r10 = gabi::load<s32>(arg0 + 0x120);
        if ((s32)gabi::load<u8>(arg0 + 0x2BA8) != 0) {
            gabi::store<f32>(arg0 + 0x12C, temp_f0); gabi::store<s32>(arg0 + 0x120, temp_r10 | 2);
            if (arg1 & 0x40) {
                goto block_8;
            }
            goto block_12;
        }
        gabi::store<s32>(arg0 + 0x120, (s32)(temp_r10 & 0xFFFFFFFDu));
        goto block_7;
    }
block_7:
    if (arg1 & 0x40) {
block_8:
        temp_r12 = gabi::load<s32>(arg0 + 0x120);
        if ((s32)gabi::load<u8>(arg0 + 0x2BA9) != 0) {
            gabi::store<f32>(arg0 + 0x140, temp_f0); gabi::store<f32>(arg0 + 0x144, temp_f0); gabi::store<s32>(arg0 + 0x120, temp_r12 | 0x200); gabi::store<f32>(arg0 + 0x13C, temp_f0); gabi::store<f32>(arg0 + 0x150, temp_f0); gabi::store<f32>(arg0 + 0x148, temp_f0); gabi::store<f32>(arg0 + 0x14C, temp_f0);
            if (arg1 & 8) {
                goto block_13;
            }
        } else {
            gabi::store<s32>(arg0 + 0x120, (s32)(temp_r12 & 0xFFFFFDFFu));
            goto block_12;
        }
    } else {
block_12:
        if (arg1 & 8) {
block_13:
            gabi::store<s32>(arg0 + 0x74, gabi::load<s32>(arg0 + 0x2B94));
            gabi::store<s32>(arg0 + 0x70, gabi::load<s32>(arg0 + 0x2B90));
            gabi::store<s32>(arg0 + 0x6C, gabi::load<s32>(arg0 + 0x2B8C));
        }
    }
    if (arg1 & 2) {
        gabi::store<s32>(arg0 + 0x80, gabi::load<s32>(arg0 + 0x2B88));
        gabi::store<s32>(arg0 + 0x7C, gabi::load<s32>(arg0 + 0x2B84));
        gabi::store<s32>(arg0 + 0x78, gabi::load<s32>(arg0 + 0x2B80));
    }
    if (arg1 & 4) {
        gabi::store<f32>(arg0 + 0x90, gabi::load<f32>(arg0 + 0x2BA4));
    }
    if (arg1 & 1) {
        gabi::store<s32>(arg0 + 0x50, gabi::load<s32>(arg0 + 0x2B7C));
        gabi::store<s32>(arg0 + 0x4C, gabi::load<s32>(arg0 + 0x2B78));
        gabi::store<s32>(arg0 + 0x48, gabi::load<s32>(arg0 + 0x2B74));
    }
}

VERIFY(0x021B7830, func_021B7830);
