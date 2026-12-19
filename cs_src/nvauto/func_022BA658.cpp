#include "paintsplash.h"

struct Frame_022BA658 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_022BA658(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BA658, void, arg0);
    gabi::Local<Frame_022BA658> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r26;
    s32 var_r26_2;
    s32 var_r26_3;
    s32 var_r27;
    s32 var_r27_2;
    s32 var_r27_3;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r29_3;

    var_r26 = 0;
    if (gabi::load<s32>(arg0 + 0xAB000) > 0) {
        var_r27 = 0;
        do {
            temp_r29 = (u32)(arg0 + var_r27);
            if ((s32)gabi::load<u8>(temp_r29 + 0x550) != 0 && gabi::load<s32>(temp_r29 + 0x554) == 4) {
                temp_r3 = gabi::call<s32>(0x02414A40, (s32)(temp_r29 + 0x530));
                if (temp_r3 != 0) {
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x2C));
                    gabi::call<void>(0x0211926C, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::load<u8>(temp_r29 + 0x551));
                }
            }
            var_r26 += 1;
            var_r27 += 0x558;
        } while (var_r26 < gabi::load<s32>(arg0 + 0xAB000));
    }
    var_r26_2 = 0;
    if (gabi::load<s32>(arg0 + 0xAB000) > 0) {
        var_r27_2 = 0;
        do {
            temp_r29_2 = (u32)(arg0 + var_r27_2);
            if ((s32)gabi::load<u8>(temp_r29_2 + 0x550) != 0 && gabi::load<s32>(temp_r29_2 + 0x554) == 2) {
                temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)(temp_r29_2 + 0x530));
                if (temp_r3_2 != 0) {
                    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_2 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_2 + 0x2C));
                    gabi::call<void>(0x0211926C, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10), (s32)gabi::load<u8>(temp_r29_2 + 0x551));
                }
            }
            var_r26_2 += 1;
            var_r27_2 += 0x558;
        } while (var_r26_2 < gabi::load<s32>(arg0 + 0xAB000));
    }
    var_r26_3 = 0;
    if (gabi::load<s32>(arg0 + 0xAB000) > 0) {
        var_r27_3 = 0;
        do {
            temp_r29_3 = (u32)(arg0 + var_r27_3);
            if ((s32)gabi::load<u8>(temp_r29_3 + 0x550) != 0 && gabi::load<s32>(temp_r29_3 + 0x554) == 0) {
                temp_r3_3 = gabi::call<s32>(0x02414A40, (s32)(temp_r29_3 + 0x530));
                if (temp_r3_3 != 0) {
                    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r3_3 + 0x28)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r3_3 + 0x2C));
                    gabi::call<void>(0x0211926C, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp18), (s32)gabi::load<u8>(temp_r29_3 + 0x551));
                }
            }
            var_r26_3 += 1;
            var_r27_3 += 0x558;
        } while (var_r26_3 < gabi::load<s32>(arg0 + 0xAB000));
    }
}

VERIFY(0x022BA658, func_022BA658);
