#include "paintsplash.h"

struct Frame_021B6074 {
    u8 sp8[0x84];
};

static s32 func_021B6074(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B6074, s32, arg0);
    gabi::Local<Frame_021B6074> frame;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r27;
    u32 var_r7;
    u32 var_r8;
    u8 temp_r10;
    u8 temp_r9;

    if ((s32)gabi::load<u8>(arg0 + 0x2ECC) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x2F4C) != 0) {
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10020D6C);
            var_r27 = gabi::call<s32>(0x021EC750, (s32)gabi::ea(frame.get()->sp8));
            if (var_r27 == 0) {
                goto block_5;
            }
            goto block_13;
        }
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10020D74);
        var_r27 = gabi::call<s32>(0x021EC750, (s32)gabi::ea(frame.get()->sp8));
        if (var_r27 == 0) {
block_5:
            var_r7 = (u32)(arg0 + 0x2ECB); var_r8 = (u32)(gabi::load<s32>(arg0 + 0x2D74) - 1);
loop_6:
            var_r7 += 1;
            temp_r9 = gabi::load<u8>(var_r7);
            var_r8 += 1;
            temp_r10 = gabi::load<u8>(var_r8);
            if (temp_r9 == temp_r10) {
                if (temp_r9 != 0) {
                    goto loop_6;
                }
            }
            if (temp_r9 - temp_r10 != 0) {
                if ((s32)gabi::load<u8>(arg0 + 0x2F4C) != 0) {
                    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10020D6C);
                    var_r27 = gabi::call<s32>(0x021EC750, (s32)gabi::ea(frame.get()->sp8));
                } else {
                    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp8), 0x10020D74);
                    var_r27 = gabi::call<s32>(0x021EC750, (s32)gabi::ea(frame.get()->sp8));
                }
                if (var_r27 != 0) {
                    goto block_13;
                }
                return 0;
            }
            return 0;
        }
block_13:
        temp_r28 = gabi::load<s32>(var_r27 + 8);
        temp_r31 = temp_r28 + gabi::load<s32>(var_r27 + 0x10);
        temp_r29 = temp_r31 + gabi::load<s32>(var_r27 + 0x18);
        temp_r30 = temp_r29 + gabi::load<s32>(var_r27 + 0x20);
        temp_r3 = gabi::call<s32>(0x02413D20, 0, temp_r30 - 1);
        if (temp_r3 < temp_r28) {
            return gabi::load<s32>(var_r27 + 4);
        }
        if (temp_r3 < temp_r31) {
            return gabi::load<s32>(var_r27 + 0xC);
        }
        if (temp_r3 < temp_r29) {
            return gabi::load<s32>(var_r27 + 0x14);
        }
        if (temp_r3 < temp_r30) {
            return gabi::load<s32>(var_r27 + 0x1C);
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021B6074, func_021B6074);
