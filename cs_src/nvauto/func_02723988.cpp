#include "paintsplash.h"

struct Frame_02723988 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x6];
};

static u32 func_02723988(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02723988, u32, arg0, arg1, arg2);
    gabi::Local<Frame_02723988> frame;
    u32 var_r31;

    if ((u32)arg1 < gabi::load<u32>(arg0 + 0x14) - 1) {
        gabi::call<void>(0x02719648, gabi::load<s32>(arg0 + 0x1C), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp9), (s32)gabi::ea(frame.get()->spA));
        var_r31 = (u32)(arg1 + 1);
        if (var_r31 < gabi::load<u32>(arg0 + 0x14)) {
loop_2:
            if (gabi::load<s32>(var_r31 * 4 + gabi::load<s32>(arg0)) != 0) {
                if (arg2 == 0 || ((s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) == 0 || gabi::call<s32>(0x027238E4, arg0, 1, arg1, (s32)var_r31) != 0) && ((s32)gabi::load<u8>(gabi::ea(frame.get()->sp9)) == 0 || gabi::call<s32>(0x027238E4, arg0, 2, arg1, (s32)var_r31) != 0) && ((s32)gabi::load<u8>(gabi::ea(frame.get()->spA)) == 0 || gabi::call<s32>(0x027238E4, arg0, 3, arg1, (s32)var_r31) != 0)) {
                    return var_r31;
                }
                return (u32)-1;
            }
            var_r31 += 1;
            if (var_r31 >= gabi::load<u32>(arg0 + 0x14)) {
                return (u32)-1;
            }
            goto loop_2;
        }
    }
    return (u32)-1;
}

VERIFY(0x02723988, func_02723988);
