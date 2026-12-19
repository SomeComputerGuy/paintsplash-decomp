#include "paintsplash.h"

struct Frame_0211B9C8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_0211B9C8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0211B9C8, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0211B9C8> frame;
    s32 temp_r10;
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = gabi::call<s32>(0x02414A40, arg1);
    if (temp_r3 != 0 && (s32)gabi::load<u8>(temp_r3 + 0xA0) != 0) {
        if ((s32)gabi::load<u8>(temp_r3 + 0xA1) == 0) {
            if ((s32)gabi::load<u8>(arg0 + 0x132) == 0 || arg2 != 0) {
                if ((s32)gabi::load<u8>(temp_r3 + 0xA2) == 0 || arg2 != 0) {
                    gabi::store<s32>(0x100B3368u, gabi::load<s32>(0x100B3368u) + 1);
                    gabi::call<void>(0xC0004650, arg0 + 0x134);
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
                    var_r31 = gabi::call<s32>(0x021198F0, arg0, (s32)gabi::ea(frame.get()->sp8));
                    if (var_r31 != 0) {
                        goto block_14;
                    }
                    gabi::call<void>(0xC0004658, arg0 + 0x134);
                    return var_r31;
                }
                temp_r10 = gabi::load<s32>(0x100B3368u);
                if (temp_r10 >= 2) {
                    return 0;
                }
                if ((s32)gabi::load<u8>(arg0 + 5) != 0) {
                    return 1;
                }
                gabi::store<s32>(0x100B3368u, temp_r10 + 1);
                gabi::call<void>(0xC0004650, arg0 + 0x134);
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
                var_r31 = gabi::call<s32>(0x021198F0, arg0, (s32)gabi::ea(frame.get()->sp8));
                if (var_r31 != 0) {
block_14:
                    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 4));
                    var_r31 = gabi::call<s32>(0x0211B8E4, arg0, (s32)gabi::ea(frame.get()->sp10), arg2);
                }
                gabi::call<void>(0xC0004658, arg0 + 0x134);
                return var_r31;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x0211B9C8, func_0211B9C8);
