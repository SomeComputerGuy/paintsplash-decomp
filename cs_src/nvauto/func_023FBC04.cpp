#include "paintsplash.h"

struct Frame_023FBC04 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_023FBC04(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023FBC04, void, arg0, arg1, arg2);
    gabi::Local<Frame_023FBC04> frame;
    s32 temp_r12;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r28;
    u32 var_r29;

    temp_r3 = gabi::call<s32>(0x023F8CE8, arg0, arg1);
    if (temp_r3 != 0 && gabi::call<s32>(0x0226DC3C, temp_r3) != 0) {
        var_r28 = 0x14; var_r27 = 0; var_r29 = (u32)(arg0 + 0x3F7A28 - 0xC);
        do {
            var_r29 += 0xC;
            temp_r12 = gabi::load<s32>(var_r29 + 8); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(var_r29));
            gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r12);
            if (temp_r12 != 0 && gabi::call<s32>(0x023FBB1C, arg0, (s32)gabi::ea(frame.get()->sp8), temp_r3, arg2) != 0) {
                gabi::store<s8>(arg0 + 0x3FDF68 + var_r27, (s8)1);
                gabi::store<s8>(arg0 + 0x3FDF54 + var_r27, (s8)1);
            }
            var_r28 -= 1;
            var_r27 += 1;
        } while (var_r28 != 0);
    }
}

VERIFY(0x023FBC04, func_023FBC04);
