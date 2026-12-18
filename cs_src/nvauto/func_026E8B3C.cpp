#include "paintsplash.h"

struct Frame_026E8B3C {
    u8 sp8[0x8];
};

static s32 func_026E8B3C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026E8B3C, s32, arg0, arg1, arg2);
    gabi::Local<Frame_026E8B3C> frame;
    s32 temp_r28;
    s32 temp_r31;
    u32 temp_r3;

    temp_r28 = arg0 + 0x2C;
    gabi::call<void>(0xC0004708, temp_r28);
    temp_r3 = (u32)(arg0 + arg1 * 0xC);
    if (gabi::load<s32>(temp_r3) == 0) {
        gabi::call<void>(0xC00047B0, temp_r28);
        return 0;
    }
    temp_r31 = gabi::load<s32>(temp_r3 + 4);
    if (arg2 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r31);
        gabi::call<void>(0x02696688, (s32)temp_r3, (s32)gabi::ea(frame.get()->sp8));
    }
    gabi::call<void>(0xC00047B0, temp_r28);
    return temp_r31;
}

VERIFY(0x026E8B3C, func_026E8B3C);
