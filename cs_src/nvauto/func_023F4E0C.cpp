#include "paintsplash.h"

struct Frame_023F4E0C {
    u8 sp8[0x4];
};

static s32 func_023F4E0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023F4E0C, s32, arg0, arg1);
    gabi::Local<Frame_023F4E0C> frame;
    s32 temp_r12;
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r3;

    temp_r30 = gabi::load<s32>(arg1); temp_r12 = gabi::load<s32>(arg0 + 0x123CE4);
    temp_r31 = arg0 + 0x6144C * temp_r12; gabi::store<s32>(arg0 + 0x123CE4, (temp_r12 + 1) % 3);
    gabi::call<void>(0x023F0C14, temp_r31);
    temp_r3 = (u32)(temp_r31 + 0x612CC); gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r30);
    gabi::store<s32>(temp_r3 + 0x114, temp_r30);
    gabi::call<void>(0x023EBA90, (s32)temp_r3, (s32)gabi::ea(frame.get()->sp8));
    return temp_r31;
}

VERIFY(0x023F4E0C, func_023F4E0C);
