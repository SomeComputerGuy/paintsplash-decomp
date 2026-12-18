#include "paintsplash.h"

struct Frame_025C0684 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025C0684(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025C0684, void, arg0, arg1, arg2);
    gabi::Local<Frame_025C0684> frame;
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r9;
    s32 var_r12;
    s32 var_r8;
    u32 temp_r10;
    u32 temp_r10_2;

    if (arg2 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), arg1);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::call<void>(0x025C0624, arg0, (s32)gabi::ea(frame.get()->sp10));
        temp_r0 = gabi::load<s32>(arg0 + 0x2A8);
        temp_r9 = gabi::load<s32>(arg1 + temp_r0); temp_r11 = gabi::load<s32>(arg1 + temp_r0 + 4);
        if (temp_r9 != 0) {
            gabi::store<s32>(temp_r9 + temp_r0 + 4, temp_r11);
            temp_r10 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x2A8));
            var_r8 = gabi::load<s32>(temp_r10 + 4); var_r12 = gabi::load<s32>(temp_r10);
            if (var_r8 == 0) {
                goto block_7;
            }
            goto block_5;
        }
        temp_r10_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x2A8));
        gabi::store<s32>(arg0 + 0x2A0, temp_r11);
        var_r8 = gabi::load<s32>(temp_r10_2 + 4); var_r12 = gabi::load<s32>(temp_r10_2);
        if (var_r8 != 0) {
block_5:
            gabi::store<s32>(var_r8 + gabi::load<s32>(arg0 + 0x2A8), var_r12);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x2A8), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x2A8) + 4, 0);
            if (arg1 != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0xC) + 0x14), arg1, 3);
            }
        } else {
block_7:
            gabi::store<s32>(arg0 + 0x2A4, var_r12);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x2A8), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x2A8) + 4, 0);
            if (arg1 != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0xC) + 0x14), arg1, 3);
            }
        }
    } else {
        gabi::store<s8>(arg1 + 0x30, (s8)1);
    }
}

VERIFY(0x025C0684, func_025C0684);
