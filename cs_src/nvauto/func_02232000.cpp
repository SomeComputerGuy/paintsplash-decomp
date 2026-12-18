#include "paintsplash.h"

struct Frame_02232000 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02232000(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02232000, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02232000> frame;
    s32 temp_r10;
    s32 temp_r12;
    s32 var_r3;

    if (gabi::load<s32>(arg0 + 0x5C) == 0) {
        var_r3 = gabi::load<s32>(arg0 + 0x58);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02230824, var_r3, arg0);
        }
        gabi::store<s32>(arg0 + 0x5C, var_r3);
        gabi::store<s32>(var_r3 + 0x14, 0x100284C8);
        gabi::store<s32>(gabi::load<s32>(arg0 + 0x5C) + 0x18, 0x100);
        temp_r10 = gabi::load<s32>(arg0 + 0x5C); temp_r12 = gabi::load<s32>(arg0 + 0x10);
        gabi::store<s32>(temp_r12 + temp_r10, 0);
        gabi::store<s32>(temp_r12 + temp_r10 + 4, 0);
        if (gabi::load<s32>(gabi::load<u32>(arg0 + 4)) == 0) {
            gabi::store<s32>(arg0 + 8, temp_r10); gabi::store<s32>(arg0 + 0xC, temp_r10);
        } else {
            gabi::store<s32>(gabi::load<s32>(arg0 + 0xC) + gabi::load<s32>(arg0 + 0x10) + 4, temp_r10);
            gabi::store<s32>(temp_r10 + gabi::load<s32>(arg0 + 0x10), gabi::load<s32>(gabi::load<u32>(arg0 + 4)));
            gabi::store<s32>(arg0 + 0xC, temp_r10);
        }
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x0223138C, gabi::load<s32>(arg0 + 0x5C), (s32)gabi::ea(frame.get()->sp8), arg2);
    gabi::call<void>(0x0237F6C4, gabi::load<s32>(arg0 + 0x5C), arg3);
}

VERIFY(0x02232000, func_02232000);
